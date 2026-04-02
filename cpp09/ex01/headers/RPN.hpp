#pragma once
#include <iostream>
#include <stack>

class RPN
{
private:
	std::string _expression;
	std::stack<int> _stackNumber;
	RPN();
public:
	RPN(std::string expression);
	RPN(const RPN &other);
	RPN& operator=(const RPN &other);
	void	popCalculatePush(char c);
	~RPN();
};


