#ifndef LOG_MANAGER_H
#define LOG_MANAGER_H

#include <string>
#include<vector>
#include"LogMessage.h"
#include "ILogSink.h"

class LogManager 
{

    private:

    std::vector<LogMessage> m_buffer;  // Store Logs here 

    std::vector<ILogSink*> m_sinks; // Store Sinks here 

    public:

    void Add_Sink(ILogSink&sink); // Register Sink

    void SinkLog(const LogMessage&msg);  // Register & Sink Logs
};

#endif  //LOG_MANAGER_H
