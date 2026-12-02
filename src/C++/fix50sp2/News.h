#ifndef FIX50SP2_NEWS_H
#define FIX50SP2_NEWS_H

#include "Message.h"

namespace FIX50SP2
{

  class News : public Message
  {
  public:
    News() : Message(MsgType()) {}
    News(const FIX::Message& m) : Message(m) {}
    News(const Message& m) : Message(m) {}
    News(const News&) = default;
    News(News&&) = default;
    News& operator=(const News&) = default;
    News& operator=(News&&) = default;
    static FIX::MsgType MsgType() { return FIX::MsgType("B"); }

    News(
      const FIX::Headline& aHeadline )
    : Message(MsgType())
    {
      set(aHeadline);
    }

    FIELD_SET(*this, FIX::Headline);
    FIELD_SET(*this, FIX::NoLinesOfText);
    class NoLinesOfText: public FIX::Group
    {
    public:
    NoLinesOfText() : FIX::Group(33,58,FIX::message_order(58,0)) {}
      FIELD_SET(*this, FIX::Text);
    };
  };

}

#endif
