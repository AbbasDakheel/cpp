#pragma once
#include <iostream>
#include <vector>

class Span
{
private:
	unsigned int _number;
	std::vector<int> _container;
public:
	Span();
	Span(unsigned int N);
	~Span();
	Span(const Span &other);
	Span& operator=(const Span &other);
	void addNumber(int value);
	unsigned int shortestSpan() const;
	unsigned int longestSpan() const;
	void addRangeNumbers(std::vector<int>::iterator start, std::vector<int>::iterator end);
	void addRangeNumbers(unsigned int numbers);
};


