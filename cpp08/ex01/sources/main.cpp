#include <algorithm>
#include <vector>
#include <iostream>
#include "../headers/Span.hpp"

int main() {

	try {
		Span sp(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		// sp.addNumber(11);

		std::cout << "Shortest Span: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest Span: " << sp.longestSpan() << std::endl;

		// Test with a range of numbers
		std::vector<int> range = {20, 30, 40, 50, 60};
		Span largeSpan(10);
		largeSpan.addRangeNumbers(range.begin(), range.end());
		std::cout << "Shortest Span: " << largeSpan.shortestSpan() << std::endl;
		std::cout << "Longest Span: " << largeSpan.longestSpan() << std::endl;

		Span *big = new Span(1000);
		big->addRangeNumbers(1000);
		std::cout << "Shortest Span big container: " << big->shortestSpan() << std::endl;
		std::cout << "Longest Span big container: " << big->longestSpan() << std::endl;

		Span copy(*big);
		delete big;
		std::cout << "delete the big container. " << std::endl;
		std::cout << "Shortest Span copy container: " << copy.shortestSpan() << std::endl;
		std::cout << "Longest Span copy container: " << copy.longestSpan() << std::endl;
	} catch (const std::exception &e) {
		std::cerr << e.what() << std::endl;
	}

	return 0;
}