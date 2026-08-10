#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <vector>
#include <string>
#include <stack>
#include <sstream>
#include "StringManipulation.h"
#include "CustomExceptions.h"

class Calculator
{
private:
    static double applyOperator(double left, double right, char op);
    static int precedence(char op);
    static double evaluateExpression(const std::vector<std::string>& tokens);
    static std::vector<std::string> shuntingYard(const std::string& expression);

public:
    static double calculateInParentheses(const std::string& expression);
};

#endif
