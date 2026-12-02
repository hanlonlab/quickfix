#ifndef FIX50SP2_RFQREQUEST_H
#define FIX50SP2_RFQREQUEST_H

#include "Message.h"

namespace FIX50SP2
{

  class RFQRequest : public Message
  {
  public:
    RFQRequest() : Message(MsgType()) {}
    RFQRequest(const FIX::Message& m) : Message(m) {}
    RFQRequest(const Message& m) : Message(m) {}
    RFQRequest(const RFQRequest&) = default;
    RFQRequest(RFQRequest&&) = default;
    RFQRequest& operator=(const RFQRequest&) = default;
    RFQRequest& operator=(RFQRequest&&) = default;
    static FIX::MsgType MsgType() { return FIX::MsgType("AH"); }

    RFQRequest(
      const FIX::RFQReqID& aRFQReqID )
    : Message(MsgType())
    {
      set(aRFQReqID);
    }

    FIELD_SET(*this, FIX::RFQReqID);
    FIELD_SET(*this, FIX::NoRelatedSym);
    class NoRelatedSym: public FIX::Group
    {
    public:
    NoRelatedSym() : FIX::Group(146,55,FIX::message_order(55,167,0)) {}
      FIELD_SET(*this, FIX::Symbol);
      FIELD_SET(*this, FIX::SecurityType);
    };
    FIELD_SET(*this, FIX::SubscriptionRequestType);
  };

}

#endif
