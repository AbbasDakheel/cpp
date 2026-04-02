#include "../headers/easyfind.hpp"
#include <vector>
#include <list>

int main() {

	try {
		std::vector<char> intContainer = {'1','2','3','4','5'};
		easyfind(intContainer, 7);
	} catch(const std::exception  &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}
		
	try {
		std::vector<int> intContainer = {'1','2','3','4','5'};
		easyfind(intContainer, 52);
	} catch(const std::exception  &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	try {
		std::list<int> intContainer = {1,2,3,4,5};
		easyfind(intContainer, 2);
	} catch(const std::exception  &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	return 0;
}