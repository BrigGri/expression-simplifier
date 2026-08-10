#ifndef CUSTOM_EXCEPTIONS_H
#define CUSTOM_EXCEPTIONS_H

#include <exception>
#include <string>

class CustomException : public std::exception
{
private:
    std::string message;

public:
    CustomException(const std::string& msg) : message(msg) {}

    const char* what() const noexcept override
    {
        return message.c_str();
    }
};

#endif
