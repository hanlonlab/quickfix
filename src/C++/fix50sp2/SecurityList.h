#ifndef FIX50SP2_SECURITYLIST_H
#define FIX50SP2_SECURITYLIST_H

#include "Message.h"

namespace FIX50SP2
{

  class SecurityList : public Message
  {
  public:
    SecurityList() : Message(MsgType()) {}
    SecurityList(const FIX::Message& m) : Message(m) {}
    SecurityList(const Message& m) : Message(m) {}
    SecurityList(const SecurityList&) = default;
    SecurityList(SecurityList&&) = default;
    SecurityList& operator=(const SecurityList&) = default;
    SecurityList& operator=(SecurityList&&) = default;
    static FIX::MsgType MsgType() { return FIX::MsgType("y"); }

    FIELD_SET(*this, FIX::SecurityResponseID);
    FIELD_SET(*this, FIX::SecurityListID);
    FIELD_SET(*this, FIX::SecurityListRefID);
    FIELD_SET(*this, FIX::SecurityListDesc);
    FIELD_SET(*this, FIX::NoRelatedSym);
    class NoRelatedSym: public FIX::Group
    {
    public:
    NoRelatedSym() : FIX::Group(146,55,FIX::message_order(55,167,58,0)) {}
      FIELD_SET(*this, FIX::Symbol);
      FIELD_SET(*this, FIX::SecurityType);
      FIELD_SET(*this, FIX::Text);
    };
  };

}

#endif
