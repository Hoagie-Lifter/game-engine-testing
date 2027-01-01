#include "logger.h"
#include <ctime>
#include <iostream>

void Logger::Log(const std::string& message)
{
	// current system time
	std::time_t currentTime = std::time(nullptr);
	
	// system time converted to local time
	std::tm* local_time = std::localtime(&currentTime);
	
	// format into custom string
	char timestamp[80];
	std::strftime(timestamp, sizeof(timestamp), "\033[32m%Y-%m-%d %H:%M:%S | LOG: \033[0m", local_time);
	
	std::cout << timestamp << message << std::endl;
}

void Logger::Err(const std::string& message)
{
	// current system time
	std::time_t currentTime = std::time(nullptr);
	
	// system time converted to local time
	std::tm* local_time = std::localtime(&currentTime);
	
	// format into custom string
	char timestamp[80];
	std::strftime(timestamp, sizeof(timestamp), "\033[31m%Y-%m-%d %H-%M-%S ERR: \033[0m", local_time);
	
	std::cout << timestamp << message << std::endl;
}