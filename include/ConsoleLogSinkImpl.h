#ifndef CONSOLE_LOG_SINK_IMPL_H
#define CONSOLE_LOG_SINK_IMPL_H

#include "ILogSink.h"

class ConsoleLogSinkImpl : public ILogSink 
{
    private:

    public:

    void sink(const LogMessage&msg) override;
    
};

#endif  // CONSOLE_LOG_SINK_IMPL_H
