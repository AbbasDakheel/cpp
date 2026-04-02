#include "../headers/RPN.hpp"
#include <algorithm>
#include <exception>

RPN::RPN() : _expression(""){}

RPN::~RPN(){}

RPN::RPN(const RPN &other){
	*this = other;
}

RPN& RPN::operator=(const RPN &other) {
	if (this != &other) {
		this->_expression = other._expression;
		_stackNumber = std::stack<int>();
		this->_stackNumber = other._stackNumber;
	}
	return *this;
}

bool isOnlyWhitespace(const std::string& str) {
    return std::all_of(str.begin(), str.end(), [](unsigned char c) { return std::isspace(c); });
}

bool isOperation(char c){
	return (c == '+' || c == '-' || c == '*' || c == '/');
}

void	RPN::popCalculatePush(char c) {
	if (_stackNumber.size() < 2) {
		std::cerr << "Error: invalid expression!" << std::endl;
		std::exit(1);
	}
	int	second = _stackNumber.top();
	_stackNumber.pop();
	int first = _stackNumber.top();
	_stackNumber.pop();
	int result;

	switch (c)
	{
	case '+':
		result = first + second;
		break;
	case '-':
		result = first - second;
		break;
	case '*':
		result = first * second;
		break;
	case '/':
		if (second == 0) {
			std::cerr << "Error: divide by zero is undefined!" << std::endl;
			std::exit(1);
		}
		result = first / second;
		break;
	default:
		break;
	}
	_stackNumber.push(result);
}



RPN::RPN(std::string expression) : _expression(expression) {
	if (expression.size() == 0 || isOnlyWhitespace(expression)) {
		std::cerr << "Error: empty input!" << std::endl;
		std::exit(1);
	}
	for (size_t i = 0; i < expression.size(); ++i) {
		// if (expression[i] == '-' && i + 1 < expression.size() && expression[i + 1] != ' ' && std::isdigit(expression[i + 1])) {
		// 	int num = expression[i + 1] - '0';
		// 	_stackNumber.push(-num);
		// 	++i;
		// }
		if (std::isdigit(expression[i])){
			int num = expression[i] - '0';
			//int num = (static_cast<int> (expression[i])) - 48;
			// std::string str;
			// str = str + expression[i];
			// int num = std::stoi(str, nullptr, 10);
			_stackNumber.push(num);
		} else if (std::isspace(expression[i])) {
			continue;
		} else if (isOperation(expression[i])){
			popCalculatePush(expression[i]);
		} else {
			std::cerr << "Error: invalid character : " << expression[i] << std::endl;
			std::exit(1);
		}
	}
	if (_stackNumber.size() != 1) {
		std::cerr << "Error: invalid expression!" << std::endl;
		std::exit(1);
	}
	std::cout << _stackNumber.top() << std::endl;
}
