#ifndef LOG_MESSAGE_H
#define LOG_MESSAGE_H

#include <string>

#include <chrono>

class LogMessage 
{
    private:

    public:

    LogMessage()=default;
    LogMessage(LogMessage&&)=default;
    LogMessage(const LogMessage&)=default;

    std::string m_msg;

    typedef enum
    {
        LogMessage_NORMAL,
        LogMessage_WARNING,
        LogMessage_CRITICAL,
        LogMessage_TOTAL_SEVERITY 

    }Severity_t;

    Severity_t m_severity=LogMessage_NORMAL;

    using TimeStamp=std::chrono::system_clock::time_point;

    TimeStamp m_time;

    std::string m_appname;

    std::string m_context;

    friend std::ostream&operator<<(std::ostream&cout,const LogMessage&msg);
};

#endif  //LOG_MESSAGE_H
