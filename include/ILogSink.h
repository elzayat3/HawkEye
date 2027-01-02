#ifndef LOG_SINK_H
#define LOG_SINK_H

#include "LogMessage.h"

class ILogSink {


    public:

    virtual void sink(const LogMessage&msg)=0;
    virtual ~ILogSink()=default;
};


#endif  //LOG_SINK_H
