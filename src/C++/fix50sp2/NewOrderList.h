#ifndef FIX50SP2_NEWORDERLIST_H
#define FIX50SP2_NEWORDERLIST_H

#include "Message.h"

namespace FIX50SP2
{

  class NewOrderList : public Message
  {
  public:
    NewOrderList() : Message(MsgType()) {}
    NewOrderList(const FIX::Message& m) : Message(m) {}
    NewOrderList(const Message& m) : Message(m) {}
    NewOrderList(const NewOrderList&) = default;
    NewOrderList(NewOrderList&&) = default;
    NewOrderList& operator=(const NewOrderList&) = default;
    NewOrderList& operator=(NewOrderList&&) = default;
    static FIX::MsgType MsgType() { return FIX::MsgType("E"); }

    NewOrderList(
      const FIX::ListID& aListID,
      const FIX::BidType& aBidType,
      const FIX::TotNoOrders& aTotNoOrders )
    : Message(MsgType())
    {
      set(aListID);
      set(aBidType);
      set(aTotNoOrders);
    }

    FIELD_SET(*this, FIX::ListID);
    FIELD_SET(*this, FIX::ClientBidID);
    FIELD_SET(*this, FIX::BidType);
    FIELD_SET(*this, FIX::TotNoOrders);
    FIELD_SET(*this, FIX::NoOrders);
    class NoOrders: public FIX::Group
    {
    public:
    NoOrders() : FIX::Group(73,11,FIX::message_order(11,67,55,167,54,38,40,44,192,77,0)) {}
      FIELD_SET(*this, FIX::ClOrdID);
      FIELD_SET(*this, FIX::ListSeqNo);
      FIELD_SET(*this, FIX::Symbol);
      FIELD_SET(*this, FIX::SecurityType);
      FIELD_SET(*this, FIX::Side);
      FIELD_SET(*this, FIX::OrderQty);
      FIELD_SET(*this, FIX::OrdType);
      FIELD_SET(*this, FIX::Price);
      FIELD_SET(*this, FIX::OrderQty2);
      FIELD_SET(*this, FIX::PositionEffect);
    };
  };

}

#endif
