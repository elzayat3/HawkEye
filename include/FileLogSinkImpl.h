#ifndef FILE_LOG_SINK_IMPL_H
#define FILE_LOG_SINK_IMPL_H

#include "ILogSink.h"

class FileLogSinkImpl : public ILogSink 
{

    private:

    public:

    void sink(const LogMessage&msg) override;

};

#endif  // FILE_LOG_SINK_IMPL_H
