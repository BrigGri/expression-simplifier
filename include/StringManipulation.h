#ifndef STRING_MANIPULATION_H
#define STRING_MANIPULATION_H

#include <string>

class StringManipulator
{
public:
    static std::string removeSpaces(const std::string& input);
    static bool containsOnlyValidChars(const std::string& line);
    static std::string insertSpacesAfterSigns(const std::string& line);
};

#endif
