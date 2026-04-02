#include <iostream>
#include "../headers/ScalarConverter.hpp"


int main(int argc, char** argv) {
	if (argc != 2)
	{
		std::cout << "you have to pass only one argument to program."  << std::endl;
		return 1;
	}
	ScalarConverter::convert(argv[1]);
	return 0;
}