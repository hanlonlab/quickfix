/****************************************************************************
** Copyright (c) 2001-2014
**
** This file is part of the QuickFIX FIX Engine
**
** This file may be distributed under the terms of the quickfixengine.org
** license as defined by quickfixengine.org and appearing in the file
** LICENSE included in the packaging of this file.
**
** This file is provided AS IS with NO WARRANTY OF ANY KIND, INCLUDING THE
** WARRANTY OF DESIGN, MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE.
**
** See http://www.quickfixengine.org/LICENSE for licensing information.
**
** Contact ask@quickfixengine.org if any conditions of this licensing are
** not clear to you.
**
****************************************************************************/

#ifdef _MSC_VER
#pragma warning(disable : 4503 4355 4786)
#include "stdafx.h"
#else
#include "config.h"
#endif

#include "TestHelper.h"
#include <SocketAcceptor.h>
#include <Utility.h>
#include <fix42/Logon.h>
#include <sstream>
#include <future>
#include <thread>
#include <Session.h>

#include "catch_amalgamated.hpp"

using namespace FIX;

TEST_CASE("SocketAcceptorTests") {
  TestApplication application;
  MemoryStoreFactory factory;
  socket_handle socket;

  SessionSettings settings;
  std::string input = "[DEFAULT]\n"
                      "ConnectionType=acceptor\n"
                      "SocketAcceptPort=0\n"
                      "SocketReuseAddress=Y\n"
                      "SendBufferSize=1024\n"
                      "ReceiveBufferSize=1024\n"
                      "StartTime=00:00:00\n"
                      "EndTime=00:00:00\n"
                      "UseDataDictionary=N\n"
                      "CheckLatency=N\n"
                      "[SESSION]\n"
                      "BeginString=FIX.4.2\n"
                      "SenderCompID=ISLD\n"
                      "TargetCompID=TW\n"
                      "[SESSION]\n"
                      "BeginString=FIX.4.1\n"
                      "SenderCompID=ISLD\n"
                      "TargetCompID=WT\n";
  std::stringstream stream(input);
  stream >> settings;

  SocketAcceptor object(application, factory, settings);
  object.poll();
  socket = createSocket(object.sessionToPort().find(SessionID("FIX.4.2", "ISLD", "TW"))->second, "127.0.0.1");
  object.poll();

  SECTION("receivePartialMessage") {
    std::string firstPart = "8=FIX.4.29=28235=834=2369=31450"
                            "52=20041209-15:35:32.68749=TW50=G56=ISLD"
                            "60=20041209-15:35:3259=055=GE54=148=BLA000060467"
                            "107=BLF5167=FUT44=9740.0041=040=239=038=10"
                            "37=20041209004077151=10150=020=09717=67960"
                            "17=0068712004120909353214=011=000679606=0432=20041209"
                            "1=1234567810=1458=F";

    std::string secondPart = "IX.4.29=34035=834=3369=31450"
                             "52=20041209-15:35:32.69249=TW50=G56=ISLD"
                             "60=20041209-15:35:3259=055=GE54=148=CME000060467"
                             "107=BLF5167=FUT44=9740.0041=040=239=238=10"
                             "37=20041209004077337=0C032=1031=9740.00151=0150=2"
                             "20=09717=6796017=00687220041209093532TN0002843"
                             "75=2004120914=011=00067960375=BLA030A16=0"
                             "432=200412091=1234567810=217";

    FIX42::Logon logon;
    logon.getHeader().set(SenderCompID("TW"));
    logon.getHeader().set(TargetCompID("ISLD"));
    logon.getHeader().set(MsgSeqNum(1));
    logon.getHeader().set(SendingTime::now());
    logon.set(HeartBtInt(30));

    CHECK(socket_send(socket, logon.toString().c_str(), (int)strlen(logon.toString().c_str())));
    object.poll();
    CHECK(socket_send(socket, firstPart.c_str(), (int)strlen(firstPart.c_str())));
    object.poll();
    CHECK(socket_send(socket, secondPart.c_str(), (int)strlen(secondPart.c_str())));
    object.poll();
  }

  object.stop(true);
  destroySocket(socket);
}

TEST_CASE("SocketAcceptor runtime admission") {
  using namespace std::chrono_literals;
  TestApplication application;
  MemoryStoreFactory factory;
  socket_handle probe = socket_createAcceptor(0);
  uint16_t port = socket_hostport(probe);
  destroySocket(probe);
  SessionSettings settings;
  std::stringstream input;
  input << "[DEFAULT]\nConnectionType=acceptor\nSocketAcceptPort=" << port
        << "\nStartTime=00:00:00\nEndTime=00:00:00\nUseDataDictionary=N\nCheckLatency=N\n"
           "BeginString=FIX.4.2\nSenderCompID=ISLD\n[SESSION]\nTargetCompID=TW\n";
  input >> settings;
  const SessionID added("FIX.4.2", "ISLD", "NEW");
  const SessionID denied("FIX.4.2", "ISLD", "DENIED");
  SocketAcceptor object(application, factory, settings);
  auto sendLogon = [](socket_handle socket, const std::string &name) {
    FIX42::Logon logon;
    logon.getHeader().set(SenderCompID(name));
    logon.getHeader().set(TargetCompID("ISLD"));
    logon.getHeader().set(MsgSeqNum(1));
    logon.getHeader().set(SendingTime::now());
    logon.set(HeartBtInt(30));
    logon.set(EncryptMethod(0));
    const auto wire = logon.toString();
    return socket_send(socket, wire.data(), (int)wire.size());
  };

  SECTION("only admitted logons are published, once, even for overlapping sockets") {
    int admissions = 0;
    object.setSessionFilter([&](const SessionID &id) {
      if (id != added) return false;
      ++admissions;
      return true;
    });
    object.poll();
    auto first = createSocket(port, "127.0.0.1");
    object.poll();
    auto second = createSocket(port, "127.0.0.1");
    object.poll();
    auto third = createSocket(port, "127.0.0.1");
    object.poll();
    CHECK(sendLogon(first, "DENIED"));
    for (int i = 0; i < 5; ++i) object.poll();
    CHECK_FALSE(object.has(denied));
    CHECK_FALSE(Session::doesSessionExist(denied));
    CHECK(sendLogon(second, "NEW"));
    for (int i = 0; i < 10; ++i) object.poll();
    CHECK(sendLogon(third, "NEW"));
    for (int i = 0; i < 10; ++i) object.poll();
    CHECK(admissions == 1);
    CHECK(object.getSessions().size() == 2);
    CHECK(object.sessionToPort().at(added) == port);
    CHECK(object.getSessionSettings(added) != nullptr);
    CHECK(object.getSession(added) == Session::lookupSession(added));
    CHECK(Session::isSessionRegistered(added));
    object.stop(true);
    destroySocket(first);
    destroySocket(second);
    destroySocket(third);
  }

  SECTION("stop closes admission before the logout snapshot") {
    std::promise<void> entered;
    auto ready = entered.get_future();
    object.setSessionFilter([&](const SessionID &) {
      entered.set_value();
      auto deadline = std::chrono::steady_clock::now() + 5s;
      while (!object.isStopped() && std::chrono::steady_clock::now() < deadline)
        std::this_thread::sleep_for(1ms);
      return true;
    });
    object.start();
    auto client = createSocket(port, "127.0.0.1");
    CHECK(sendLogon(client, "NEW"));
    CHECK(ready.wait_for(5s) == std::future_status::ready);
    object.stop(true);
    CHECK_FALSE(object.has(added));
    CHECK_FALSE(Session::doesSessionExist(added));
    destroySocket(client);
  }
}
