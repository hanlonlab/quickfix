#ifndef FIX50SP2_MARKETDATASNAPSHOTFULLREFRESH_H
#define FIX50SP2_MARKETDATASNAPSHOTFULLREFRESH_H

#include "Message.h"

namespace FIX50SP2
{

  class MarketDataSnapshotFullRefresh : public Message
  {
  public:
    MarketDataSnapshotFullRefresh() : Message(MsgType()) {}
    MarketDataSnapshotFullRefresh(const FIX::Message& m) : Message(m) {}
    MarketDataSnapshotFullRefresh(const Message& m) : Message(m) {}
    MarketDataSnapshotFullRefresh(const MarketDataSnapshotFullRefresh&) = default;
    MarketDataSnapshotFullRefresh(MarketDataSnapshotFullRefresh&&) = default;
    MarketDataSnapshotFullRefresh& operator=(const MarketDataSnapshotFullRefresh&) = default;
    MarketDataSnapshotFullRefresh& operator=(MarketDataSnapshotFullRefresh&&) = default;
    static FIX::MsgType MsgType() { return FIX::MsgType("W"); }

    FIELD_SET(*this, FIX::Symbol);
    FIELD_SET(*this, FIX::SecurityType);
    FIELD_SET(*this, FIX::NoMDEntries);
    class NoMDEntries: public FIX::Group
    {
    public:
    NoMDEntries() : FIX::Group(268,269,FIX::message_order(269,270,271,272,273,275,58,0)) {}
      FIELD_SET(*this, FIX::MDEntryType);
      FIELD_SET(*this, FIX::MDEntryPx);
      FIELD_SET(*this, FIX::MDEntrySize);
      FIELD_SET(*this, FIX::MDEntryDate);
      FIELD_SET(*this, FIX::MDEntryTime);
      FIELD_SET(*this, FIX::MDMkt);
      FIELD_SET(*this, FIX::Text);
    };
  };

}

#endif
