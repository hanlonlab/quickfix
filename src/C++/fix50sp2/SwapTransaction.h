#ifndef FIX50SP2_SWAPTRANSACTION_H
#define FIX50SP2_SWAPTRANSACTION_H

#include "Message.h"

namespace FIX50SP2
{

  class SwapTransaction : public Message
  {
  public:
    SwapTransaction() : Message(MsgType()) {}
    SwapTransaction(const FIX::Message& m) : Message(m) {}
    SwapTransaction(const Message& m) : Message(m) {}
    SwapTransaction(const SwapTransaction&) = default;
    SwapTransaction(SwapTransaction&&) = default;
    SwapTransaction& operator=(const SwapTransaction&) = default;
    SwapTransaction& operator=(SwapTransaction&&) = default;
    static FIX::MsgType MsgType() { return FIX::MsgType("ST"); }

    SwapTransaction(
      const FIX::PartyID& aPartyID,
      const FIX::ClOrdID& aClOrdID,
      const FIX::ExDestination& aExDestination,
      const FIX::SwapType& aSwapType,
      const FIX::QuoteOnly& aQuoteOnly )
    : Message(MsgType())
    {
      set(aPartyID);
      set(aClOrdID);
      set(aExDestination);
      set(aSwapType);
      set(aQuoteOnly);
    }

    FIELD_SET(*this, FIX::PartyID);
    FIELD_SET(*this, FIX::Username);
    FIELD_SET(*this, FIX::AccountIndex);
    FIELD_SET(*this, FIX::ClOrdID);
    FIELD_SET(*this, FIX::ExDestination);
    FIELD_SET(*this, FIX::Pool);
    FIELD_SET(*this, FIX::SwapType);
    FIELD_SET(*this, FIX::QuoteOnly);
    FIELD_SET(*this, FIX::Slippage);
    FIELD_SET(*this, FIX::NoSwaps);
    class NoSwaps: public FIX::Group
    {
    public:
    NoSwaps() : FIX::Group(2978,2973,FIX::message_order(2973,2974,2975,2976,0)) {}
      FIELD_SET(*this, FIX::TokenName);
      FIELD_SET(*this, FIX::TokenQty);
      FIELD_SET(*this, FIX::MinTokenReceived);
      FIELD_SET(*this, FIX::MaxTokenSpent);
    };
    FIELD_SET(*this, FIX::TransactTime);
    FIELD_SET(*this, FIX::Sender);
    FIELD_SET(*this, FIX::PrivKey);
    FIELD_SET(*this, FIX::ExtraData);
    FIELD_SET(*this, FIX::Nonce);
  };

}

#endif
