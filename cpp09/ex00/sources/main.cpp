#include "../headers/BitcoinExchange.hpp"

int main(int argc, char **argv) {
	if (argc != 2){
		std::cerr << "Error: the progrm has to take only one argument!" << std::endl;
		std::exit(1);
	}
	BitcoinExchange		bitconvert(argv[1]);
	
	return 0;

}
