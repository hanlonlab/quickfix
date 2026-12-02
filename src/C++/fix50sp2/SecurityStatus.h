#ifndef FIX50SP2_SECURITYSTATUS_H
#define FIX50SP2_SECURITYSTATUS_H

#include "Message.h"

namespace FIX50SP2
{

  class SecurityStatus : public Message
  {
  public:
    SecurityStatus() : Message(MsgType()) {}
    SecurityStatus(const FIX::Message& m) : Message(m) {}
    SecurityStatus(const Message& m) : Message(m) {}
    SecurityStatus(const SecurityStatus&) = default;
    SecurityStatus(SecurityStatus&&) = default;
    SecurityStatus& operator=(const SecurityStatus&) = default;
    SecurityStatus& operator=(SecurityStatus&&) = default;
    static FIX::MsgType MsgType() { return FIX::MsgType("f"); }

    FIELD_SET(*this, FIX::Symbol);
    FIELD_SET(*this, FIX::SecurityType);
    FIELD_SET(*this, FIX::HighPx);
    FIELD_SET(*this, FIX::LowPx);
    FIELD_SET(*this, FIX::LastPx);
    FIELD_SET(*this, FIX::FirstPx);
    FIELD_SET(*this, FIX::TransactTime);
    FIELD_SET(*this, FIX::Text);
  };

}

#endif
