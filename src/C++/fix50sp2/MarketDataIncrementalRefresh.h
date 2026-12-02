#ifndef FIX50SP2_MARKETDATAINCREMENTALREFRESH_H
#define FIX50SP2_MARKETDATAINCREMENTALREFRESH_H

#include "Message.h"

namespace FIX50SP2
{

  class MarketDataIncrementalRefresh : public Message
  {
  public:
    MarketDataIncrementalRefresh() : Message(MsgType()) {}
    MarketDataIncrementalRefresh(const FIX::Message& m) : Message(m) {}
    MarketDataIncrementalRefresh(const Message& m) : Message(m) {}
    MarketDataIncrementalRefresh(const MarketDataIncrementalRefresh&) = default;
    MarketDataIncrementalRefresh(MarketDataIncrementalRefresh&&) = default;
    MarketDataIncrementalRefresh& operator=(const MarketDataIncrementalRefresh&) = default;
    MarketDataIncrementalRefresh& operator=(MarketDataIncrementalRefresh&&) = default;
    static FIX::MsgType MsgType() { return FIX::MsgType("X"); }

    FIELD_SET(*this, FIX::NoMDEntries);
    class NoMDEntries: public FIX::Group
    {
    public:
    NoMDEntries() : FIX::Group(268,279,FIX::message_order(279,269,55,167,270,271,272,273,275,58,0)) {}
      FIELD_SET(*this, FIX::MDUpdateAction);
      FIELD_SET(*this, FIX::MDEntryType);
      FIELD_SET(*this, FIX::Symbol);
      FIELD_SET(*this, FIX::SecurityType);
      FIELD_SET(*this, FIX::MDEntryPx);
      FIELD_SET(*this, FIX::MDEntrySize);
      FIELD_SET(*this, FIX::MDEntryDate);
      FIELD_SET(*this, FIX::MDEntryTime);
      FIELD_SET(*this, FIX::MDMkt);
      FIELD_SET(*this, FIX::Text);
    };
  };

}

#endif
