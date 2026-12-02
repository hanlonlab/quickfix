#ifndef FIX50SP2_POSITIONREPORT_H
#define FIX50SP2_POSITIONREPORT_H

#include "Message.h"

namespace FIX50SP2
{

  class PositionReport : public Message
  {
  public:
    PositionReport() : Message(MsgType()) {}
    PositionReport(const FIX::Message& m) : Message(m) {}
    PositionReport(const Message& m) : Message(m) {}
    PositionReport(const PositionReport&) = default;
    PositionReport(PositionReport&&) = default;
    PositionReport& operator=(const PositionReport&) = default;
    PositionReport& operator=(PositionReport&&) = default;
    static FIX::MsgType MsgType() { return FIX::MsgType("AP"); }

    PositionReport(
      const FIX::PosMaintRptID& aPosMaintRptID )
    : Message(MsgType())
    {
      set(aPosMaintRptID);
    }

    FIELD_SET(*this, FIX::PosMaintRptID);
    FIELD_SET(*this, FIX::Symbol);
    FIELD_SET(*this, FIX::SecurityType);
    FIELD_SET(*this, FIX::SettlPrice);
    FIELD_SET(*this, FIX::PriorSettlPrice);
    FIELD_SET(*this, FIX::PriceDelta);
    FIELD_SET(*this, FIX::ClearingBusinessDate);
    FIELD_SET(*this, FIX::NoPartyIDs);
    class NoPartyIDs: public FIX::Group
    {
    public:
    NoPartyIDs() : FIX::Group(453,448,FIX::message_order(448,452,0)) {}
      FIELD_SET(*this, FIX::PartyID);
      FIELD_SET(*this, FIX::PartyRole);
    };
    FIELD_SET(*this, FIX::NoPositions);
    class NoPositions: public FIX::Group
    {
    public:
    NoPositions() : FIX::Group(702,704,FIX::message_order(704,705,0)) {}
      FIELD_SET(*this, FIX::LongQty);
      FIELD_SET(*this, FIX::ShortQty);
    };
    FIELD_SET(*this, FIX::NoPosAmt);
    class NoPosAmt: public FIX::Group
    {
    public:
    NoPosAmt() : FIX::Group(753,708,FIX::message_order(708,0)) {}
      FIELD_SET(*this, FIX::PosAmt);
    };
    FIELD_SET(*this, FIX::Text);
  };

}

#endif
