#ifndef FIX50SP2_SWAPTRANSACTIONREPORT_H
#define FIX50SP2_SWAPTRANSACTIONREPORT_H

#include "Message.h"

namespace FIX50SP2
{

  class SwapTransactionReport : public Message
  {
  public:
    SwapTransactionReport() : Message(MsgType()) {}
    SwapTransactionReport(const FIX::Message& m) : Message(m) {}
    SwapTransactionReport(const Message& m) : Message(m) {}
    SwapTransactionReport(const SwapTransactionReport&) = default;
    SwapTransactionReport(SwapTransactionReport&&) = default;
    SwapTransactionReport& operator=(const SwapTransactionReport&) = default;
    SwapTransactionReport& operator=(SwapTransactionReport&&) = default;
    static FIX::MsgType MsgType() { return FIX::MsgType("STR"); }

    SwapTransactionReport(
      const FIX::ClOrdID& aClOrdID,
      const FIX::ExecID& aExecID,
      const FIX::ExDestination& aExDestination,
      const FIX::OrdStatus& aOrdStatus,
      const FIX::SwapType& aSwapType,
      const FIX::QuoteOnly& aQuoteOnly )
    : Message(MsgType())
    {
      set(aClOrdID);
      set(aExecID);
      set(aExDestination);
      set(aOrdStatus);
      set(aSwapType);
      set(aQuoteOnly);
    }

    FIELD_SET(*this, FIX::PartyID);
    FIELD_SET(*this, FIX::ClOrdID);
    FIELD_SET(*this, FIX::ExecID);
    FIELD_SET(*this, FIX::ExDestination);
    FIELD_SET(*this, FIX::Pool);
    FIELD_SET(*this, FIX::OrdStatus);
    FIELD_SET(*this, FIX::SwapType);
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
