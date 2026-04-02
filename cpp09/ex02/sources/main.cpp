#include "../headers/PmergeMe.hpp"
#include <algorithm>

int main(int argc, char **argv) {

	if (argc == 1) {
		std::cerr << "Error: program has to take a sequence of posetive integers!" << std::endl;
		return(0);
	}
	if (argc == 2) {
		std::string str = argv[1];
		bool result = std::all_of(str.begin(), str.end(), [](unsigned char  c)  {return (std::isdigit(c));});
		if (result == false) {
			std::cout << "only posetive integers! => " << str << std::endl;
			return (1);
		}else{
			std::cout << "sequence of one element is already sorted!" << std::endl;
			return (0);
		}
	}
	int i;
	std::string data;
	for (i = 1; i < argc; ++i) {
		data = data + argv[i] + " ";
	}
	PmergeMe	mergeInsertion(data);
	
	return (0);
}