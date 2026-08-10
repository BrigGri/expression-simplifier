#include "ExpressionSimplifier.h"

void ExpressionSimplifier::processFile(std::ifstream& inputFile, const std::string& outputFilename)
{
    std::ofstream outputFile(outputFilename);
    if (!outputFile.is_open())
    {
        throw CustomException("Error: Unable to open output file.");
    }

    std::string line;
    while (std::getline(inputFile, line))
    {
        if (line.empty())
        {
            outputFile << std::endl;
        }
        else
        {
            try
            {
                int simplified = simplifyExpression(line);
                outputFile << simplified << std::endl;
            }
            catch (const CustomException& e)
            {
                outputFile << e.what() << std::endl;
            }
        }
    }

    outputFile.close();
}

int ExpressionSimplifier::simplifyExpression(const std::string& expression)
{
    std::string line = StringManipulator::removeSpaces(expression);

    if (!StringManipulator::containsOnlyValidChars(line))
    {
        throw CustomException("Error: Invalid characters in expression.");
    }

    line = StringManipulator::insertSpacesAfterSigns(line);
    double result = Calculator::calculateInParentheses(line);
    int intResult = static_cast<int>(result);
    return intResult;
}
