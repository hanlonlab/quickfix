#ifndef FIX50SP2_LIQUIDITYTRANSACTION_H
#define FIX50SP2_LIQUIDITYTRANSACTION_H

#include "Message.h"

namespace FIX50SP2
{

  class LiquidityTransaction : public Message
  {
  public:
    LiquidityTransaction() : Message(MsgType()) {}
    LiquidityTransaction(const FIX::Message& m) : Message(m) {}
    LiquidityTransaction(const Message& m) : Message(m) {}
    LiquidityTransaction(const LiquidityTransaction&) = default;
    LiquidityTransaction(LiquidityTransaction&&) = default;
    LiquidityTransaction& operator=(const LiquidityTransaction&) = default;
    LiquidityTransaction& operator=(LiquidityTransaction&&) = default;
    static FIX::MsgType MsgType() { return FIX::MsgType("LT"); }

    LiquidityTransaction(
      const FIX::PartyID& aPartyID,
      const FIX::ClOrdID& aClOrdID,
      const FIX::ExDestination& aExDestination,
      const FIX::LiquidityAction& aLiquidityAction,
      const FIX::QuoteOnly& aQuoteOnly )
    : Message(MsgType())
    {
      set(aPartyID);
      set(aClOrdID);
      set(aExDestination);
      set(aLiquidityAction);
      set(aQuoteOnly);
    }

    FIELD_SET(*this, FIX::PartyID);
    FIELD_SET(*this, FIX::ClOrdID);
    FIELD_SET(*this, FIX::ExDestination);
    FIELD_SET(*this, FIX::Pool);
    FIELD_SET(*this, FIX::LiquidityAction);
    FIELD_SET(*this, FIX::LiquidityMode);
    FIELD_SET(*this, FIX::QuoteOnly);
    FIELD_SET(*this, FIX::Slippage);
    FIELD_SET(*this, FIX::NoTokens);
    class NoTokens: public FIX::Group
    {
    public:
    NoTokens() : FIX::Group(2977,2973,FIX::message_order(2973,2974,0)) {}
      FIELD_SET(*this, FIX::TokenName);
      FIELD_SET(*this, FIX::TokenQty);
    };
    FIELD_SET(*this, FIX::TransactTime);
    FIELD_SET(*this, FIX::Sender);
    FIELD_SET(*this, FIX::PrivKey);
    FIELD_SET(*this, FIX::ExtraData);
    FIELD_SET(*this, FIX::Nonce);
  };

}

#endif
