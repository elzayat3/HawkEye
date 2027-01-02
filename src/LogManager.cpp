#include "../include/LogManager.h"

void LogManager::SinkLog(const LogMessage&msg)
{
    m_buffer.push_back(msg);

    for(const auto& router : m_sinks)
    {
        router->sink(msg);
    }
}

void LogManager::Add_Sink(ILogSink&sink)
{
    m_sinks.push_back(&sink);
}
