# Expression Simplifier

A C++ console application developed as a university project at Vilnius University.

The program reads arithmetic expressions from a text file, simplifies/calculates them, and writes the results to an output file.

## Features

- Reads expressions from a text file
- Supports arithmetic operators such as `+`, `-`, `*`, and `/`
- Handles parentheses and negative numbers
- Processes expressions from an input file
- Writes the calculated results to `out.txt`
- Includes custom exception handling
- Uses separate classes/components for expression processing and calculations

## Technologies

- C++
- Standard C++ Library
- Code::Blocks
- GNU GCC

## Project structure

```text
THE_EXPRESSION_SIMPLIFIER/
├── example/
│   └── test.txt
├── include/
│   ├── Calculation.h
│   ├── CustomExceptions.h
│   ├── ExpressionSimplifier.h
│   └── StringManipulation.h
├── src/
│   ├── Calculation.cpp
│   ├── ExpressionSimplifier.cpp
│   ├── StringManipulation.cpp
│   └── main.cpp
├── .gitignore
├── README.md
└── THE_EXPRESSION_SIMPLIFIER.cbp
```

## How to run

1. Open `THE_EXPRESSION_SIMPLIFIER.cbp` in Code::Blocks.
2. Build and run the project.
3. When prompted for an input file, enter:

```text
example/test.txt
```

4. The program processes the expressions and creates `out.txt` in the project directory.

## Example

Input:

```text
8+9 * 15-(-7/3 +7 * 8)/2+ 3 * 7
```

Output:

```text
137
```

## Background

This project was created as part of my first-year Information Technology studies at Vilnius University. It demonstrates basic C++ programming, file handling, object-oriented code organization, string manipulation, arithmetic expression processing, and exception handling.
