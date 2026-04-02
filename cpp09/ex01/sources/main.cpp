#include "../headers/RPN.hpp"

int main(int argc, char **argv) {
	if (argc != 2) {
		std::cerr << "Error: praogram has to take one argument!" << std::endl;
		std::exit(1);
	}
	RPN		reversePolishNotation(argv[1]);
	return (0);
}