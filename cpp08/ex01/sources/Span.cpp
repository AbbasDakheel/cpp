#include "../headers/Span.hpp"
#include <vector>
#include <exception>
#include <limits>
#include <algorithm>



Span::Span() : _number(0) {}
Span::Span(unsigned int N) : _number(N) {
	_container.reserve(_number);

}

Span::~Span() {}

Span::Span(const Span &other) : _number(other._number), _container(other._container) { } 
Span& Span::operator=(const Span &other) {
	if (this != &other) {
		_number = other._number;
        _container = other._container;
	}
	return *this;
}


void Span::addNumber(int value) {
	if (_container.size() >= _number) {
		throw std::runtime_error("Span is already full");
	} else {
		_container.push_back(value);
	}
}




unsigned int Span::shortestSpan() const {
	if (_container.size() < 2) {
		throw std::runtime_error("Not enough numbers to find a span");
	} else {
		// std::cout << "element before sorting" << std::endl;
		// for (size_t i = 0; i < _container.size(); ++i) {
		// 	std::cout << "element is: " << _container[i] << std::endl;
		// }
		std::vector<int> sortedContainer = _container;
		std::sort(sortedContainer.begin(), sortedContainer.end());

		// std::cout << "element AFTER sorting" << std::endl;
		// for (size_t i = 0; i < sortedContainer.size(); ++i) {
		// 	std::cout << "element is: " << sortedContainer[i] << std::endl;
		// }
		unsigned int minSpan = std::numeric_limits<unsigned int>::max();
		for (size_t i = 1; i < sortedContainer.size(); ++i) {
			
			minSpan = std::min(minSpan, static_cast<unsigned int>(sortedContainer[i] - sortedContainer[i - 1]));
			// std::cout  << "index i - index i - 1 is: " << sortedContainer[i] - sortedContainer[i - 1] <<std::endl;
			// std::cout  << "static_cast index i - index i - 1 is: " << static_cast<unsigned int>(sortedContainer[i] - sortedContainer[i - 1]) <<std::endl;
			// std::cout << ",minSpan is:  " << minSpan << std::endl;
		}
		return minSpan;
	}
}

unsigned int Span::longestSpan() const { 
	// std::vector<int> sortedContainer = _container;
	// std::sort(sortedContainer.begin(), sortedContainer.end());
	// std::cout << "element AFTER sorting" << std::endl;
	// for (size_t i = 0; i < sortedContainer.size(); ++i) {
	// 	std::cout << "element is: " << sortedContainer[i] << std::endl;
	// }
	// size_t size = sortedContainer.size();
	// auto  lastElememnt = sortedContainer[size - 1];
	// unsigned int result = lastElememnt - sortedContainer[0];
	// std::cout << "longestSpan is: " << result << std::endl;
	if (_container.size() < 2) {
		throw std::runtime_error("Not enough numbers to find a span");
	} else {

		auto [minIndex, maxIndex] = std::minmax_element(_container.begin(), _container.end());
		unsigned int result2 = static_cast<unsigned int>(*maxIndex  - *minIndex);

		return result2;
	}

}

void	Span::addRangeNumbers(std::vector<int>::iterator start, std::vector<int>::iterator end) {
	unsigned int numbers = std::distance(start, end);
	if  (numbers > _number - _container.size()) {
		std::string errorMessage = "there are not enogh space to add all that numbers, max numbers that can you give it is: "  + std::to_string( _number - _container.size());
		throw std::runtime_error(errorMessage);
	} else {
		_container.insert(_container.end(), start, end);
	}

	// for (size_t i = 0; i < _container.size(); ++i) {
	// 	std::cout << "element is: " << _container[i] << std::endl;
	// }
}

void Span::addRangeNumbers(unsigned int numbers) {
	if  (numbers > _number - _container.size()) {
		std::string errorMessage = "there are not enogh space to add all that numbers, max numbers that can you give it is: "  + std::to_string( _number - _container.size());
		throw std::runtime_error(errorMessage);
	} else {
		srand(0);
		for (unsigned int i = 0; i < numbers; ++i) {
			int offest = 1;
			int range = 10001;
			int random = offest + (rand() % range);
			_container.push_back(random);
		}
		for (size_t i = 0; i < _container.size(); ++i) {
			std::cout << "element is: " << _container[i] << std::endl;
		}
	}
}

