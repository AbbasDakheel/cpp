#include "../headers/iter.hpp"

// void output(std::string &str) {
// 		std::cout << str << std::endl;
// 	}

template <typename T>
void output(T &element) {
    std::cout << element << std::endl;
}

template <typename T>
void multiplyByTwo(T &element) {
	element *= 2;
	output(element);
}	



int main() {
	std::string strArray[] = {"first", "second", "third"};
	int intArray[] = {1,2,3};
	iter(strArray, 3, output);
	iter(intArray, 3, multiplyByTwo);
}