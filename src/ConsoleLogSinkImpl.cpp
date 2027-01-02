#include "../include/ConsoleLogSinkImpl.h"

#include <iostream>


void ConsoleLogSinkImpl::sink(const LogMessage&msg)
{
    std::cout<<msg<<'\n';
}
