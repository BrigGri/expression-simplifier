#ifndef EXPRESSION_SIMPLIFIER_H
#define EXPRESSION_SIMPLIFIER_H

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "CustomExceptions.h"
#include "Calculation.h"
#include "StringManipulation.h" // Added StringManipulation.h

class ExpressionSimplifier
{
public:
    static void processFile(std::ifstream& inputFile, const std::string& outputFilename);
    static int simplifyExpression(const std::string& expression); // Changed return type to int
};

#endif
