#include "Calculation.h"

double Calculator::applyOperator(double left, double right, char op)
{
    switch (op)
    {
    case '+':
        return left + right;
    case '-':
        return left - right;
    case '*':
        return left * right;
    case '/':
        if (right != 0)
        {
            return left / right;
        }
        else
        {
            throw CustomException("Error: Division by zero");
        }
    default:
        throw CustomException("Error: Invalid operator");
    }
}

int Calculator::precedence(char op)
{
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

double Calculator::evaluateExpression(const std::vector<std::string>& tokens)
{
    std::stack<double> values;
    for (const std::string& token : tokens)
    {
        if (isdigit(token[0]) || (token.size() > 1 && isdigit(token[1])))
        {
            values.push(stod(token));
        }
        else
        {
            double right = values.top();
            values.pop();
            double left = values.top();
            values.pop();
            double result = applyOperator(left, right, token[0]);
            values.push(result);
        }
    }
    return values.top();
}

std::vector<std::string> Calculator::shuntingYard(const std::string& expression)
{
    std::vector<std::string> postfix;
    std::stack<char> operators;
    std::stringstream ss(expression);
    std::string token;

    while (ss >> token)
    {
        if (isdigit(token[0]) || (token.size() > 1 && isdigit(token[1])))
        {
            postfix.push_back(token);
        }
        else if (token == "(")
        {
            operators.push('(');
        }
        else if (token == ")")
        {
            while (!operators.empty() && operators.top() != '(')
            {
                postfix.push_back(std::string(1, operators.top()));
                operators.pop();
            }
            operators.pop();
        }
        else
        {
            while (!operators.empty() && precedence(operators.top()) >= precedence(token[0]))
            {
                postfix.push_back(std::string(1, operators.top()));
                operators.pop();
            }
            operators.push(token[0]);
        }
    }

    while (!operators.empty())
    {
        postfix.push_back(std::string(1, operators.top()));
        operators.pop();
    }

    return postfix;
}

double Calculator::calculateInParentheses(const std::string& expression)
{
    std::string line = expression;
    std::vector<std::string> postfix = shuntingYard(line);
    double result = evaluateExpression(postfix);
    return result;
}
