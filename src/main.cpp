#include <iostream>
#include <fstream>
#include <string>
#include "ExpressionSimplifier.h"

int main(int argc, char* argv[])
{
    std::ifstream inputFile;
    if (argc < 2)
    {
        std::string filename;
        std::cout << "Enter file name: ";
        std::getline(std::cin, filename);
        inputFile.open(filename);
    }
    else
    {
        inputFile.open(argv[1]);
    }

    if (!inputFile.is_open())
    {
        std::cerr << "Error: Unable to open file." << std::endl;
        return EXIT_FAILURE;
    }

    std::string outputFilename = "out.txt";

    if (argc >= 3)
    {
        outputFilename = argv[2];
    }

    try
    {
        ExpressionSimplifier::processFile(inputFile, outputFilename);
        std::cout << "Expressions simplified successfully." << std::endl;
        return EXIT_SUCCESS;
    }
    catch (const CustomException& e)
    {
        std::cerr << e.what() << std::endl;
        return EXIT_FAILURE;
    }
}
