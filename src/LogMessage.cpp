#include "../include/LogMessage.h"

#include <iostream>

#include <string>

#include <ctime>

#include <iomanip>


static std::string SEV[LogMessage::LogMessage_TOTAL_SEVERITY]={"NORMAL","WARNING","CRITICAL"};


std::ostream&operator<<(std::ostream&cout,const LogMessage&msg)
{
    const auto time=std::chrono::system_clock::to_time_t(msg.m_time);

    cout <<'['<<msg.m_appname<<"] ["<<msg.m_context<<"] ["<<SEV[msg.m_severity]
    <<"] ["<<std::put_time(std::localtime(&time), "%Y-%m-%d %H:%M:%S")
    <<"] ["<<msg.m_msg<<']';
    return cout;

}