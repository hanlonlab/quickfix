#ifndef FIX50SP2_ADVERTISEMENT_H
#define FIX50SP2_ADVERTISEMENT_H

#include "Message.h"

namespace FIX50SP2
{

  class Advertisement : public Message
  {
  public:
    Advertisement() : Message(MsgType()) {}
    Advertisement(const FIX::Message& m) : Message(m) {}
    Advertisement(const Message& m) : Message(m) {}
    Advertisement(const Advertisement&) = default;
    Advertisement(Advertisement&&) = default;
    Advertisement& operator=(const Advertisement&) = default;
    Advertisement& operator=(Advertisement&&) = default;
    static FIX::MsgType MsgType() { return FIX::MsgType("7"); }

    Advertisement(
      const FIX::AdvId& aAdvId,
      const FIX::AdvTransType& aAdvTransType,
      const FIX::AdvSide& aAdvSide,
      const FIX::Quantity& aQuantity )
    : Message(MsgType())
    {
      set(aAdvId);
      set(aAdvTransType);
      set(aAdvSide);
      set(aQuantity);
    }

    FIELD_SET(*this, FIX::AdvId);
    FIELD_SET(*this, FIX::AdvTransType);
    FIELD_SET(*this, FIX::Symbol);
    FIELD_SET(*this, FIX::SecurityType);
    FIELD_SET(*this, FIX::AdvSide);
    FIELD_SET(*this, FIX::Quantity);
    FIELD_SET(*this, FIX::Price);
    FIELD_SET(*this, FIX::TransactTime);
    FIELD_SET(*this, FIX::Text);
    FIELD_SET(*this, FIX::LastMkt);
  };

}

#endif
