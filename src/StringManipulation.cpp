#include "StringManipulation.h"
#include <cctype>

std::string StringManipulator::removeSpaces(const std::string& input)
{
    std::string result;
    for (char c : input)
    {
        if (c != ' ')
        {
            result += c;
        }
    }
    return result;
}

bool StringManipulator::containsOnlyValidChars(const std::string& line)
{
    for (char c : line)
    {
        if (!(isdigit(c) || c == '(' || c == ')' || c == '+' || c == '-' || c == '*' || c == '/'))
        {
            return false;
        }
    }
    return true;
}

std::string StringManipulator::insertSpacesAfterSigns(const std::string& line)
{
    std::string result;
    for (size_t i = 0; i < line.size(); ++i)
    {
        char c = line[i];
        if (c == '+' || c == '*' || c == '/' || c == '(' || c == ')')
        {
            result += ' ';
            result += c;
            result += ' ';
        }
        else if (c == '-')
        {
            if (i == 0 || line[i - 1] == '(' || line[i - 1] == '+' || line[i - 1] == '-' || line[i - 1] == '*' || line[i - 1] == '/')
            {
                result += c;
            }
            else
            {
                result += ' ';
                result += c;
                result += ' ';
            }
        }
        else
        {
            result += c;
        }
    }
    return result;
}
