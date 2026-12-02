#ifndef FIX50SP2_LIQUIDITYTRANSACTIONREPORT_H
#define FIX50SP2_LIQUIDITYTRANSACTIONREPORT_H

#include "Message.h"

namespace FIX50SP2
{

  class LiquidityTransactionReport : public Message
  {
  public:
    LiquidityTransactionReport() : Message(MsgType()) {}
    LiquidityTransactionReport(const FIX::Message& m) : Message(m) {}
    LiquidityTransactionReport(const Message& m) : Message(m) {}
    LiquidityTransactionReport(const LiquidityTransactionReport&) = default;
    LiquidityTransactionReport(LiquidityTransactionReport&&) = default;
    LiquidityTransactionReport& operator=(const LiquidityTransactionReport&) = default;
    LiquidityTransactionReport& operator=(LiquidityTransactionReport&&) = default;
    static FIX::MsgType MsgType() { return FIX::MsgType("LTR"); }

    LiquidityTransactionReport(
      const FIX::ClOrdID& aClOrdID,
      const FIX::ExecID& aExecID,
      const FIX::ExDestination& aExDestination,
      const FIX::OrdStatus& aOrdStatus,
      const FIX::LiquidityAction& aLiquidityAction,
      const FIX::LiquidityMode& aLiquidityMode,
      const FIX::QuoteOnly& aQuoteOnly )
    : Message(MsgType())
    {
      set(aClOrdID);
      set(aExecID);
      set(aExDestination);
      set(aOrdStatus);
      set(aLiquidityAction);
      set(aLiquidityMode);
      set(aQuoteOnly);
    }

    FIELD_SET(*this, FIX::PartyID);
    FIELD_SET(*this, FIX::ClOrdID);
    FIELD_SET(*this, FIX::ExecID);
    FIELD_SET(*this, FIX::ExDestination);
    FIELD_SET(*this, FIX::Pool);
    FIELD_SET(*this, FIX::OrdStatus);
    FIELD_SET(*this, FIX::LiquidityAction);
    FIELD_SET(*this, FIX::LiquidityMode);
    FIELD_SET(*this, FIX::QuoteOnly);
    FIELD_SET(*this, FIX::NoResults);
    class NoResults: public FIX::Group
    {
    public:
    NoResults() : FIX::Group(2989,2973,FIX::message_order(2973,2974,0)) {}
      FIELD_SET(*this, FIX::TokenName);
      FIELD_SET(*this, FIX::TokenQty);
    };
    FIELD_SET(*this, FIX::TransactTime);
    FIELD_SET(*this, FIX::EffectiveTime);
    FIELD_SET(*this, FIX::Notes);
  };

}

#endif
