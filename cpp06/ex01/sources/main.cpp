#include "../headers/Serializer.hpp"

int main() {
	Data mydata = {42, "firstTest"};
	Data *orginalData = &mydata;
	std::cout << "orginalData: ( " << orginalData << " ) pointer Data*" << std::endl;

	uintptr_t convertToInt = Serializer::serialize(orginalData);
	std::cout << "pointer to uintptr_t: " << convertToInt << " convertToInt" << std::endl;
	Data* backtoData = Serializer::deserialize(convertToInt);
	std::cout << "backtoData: ( " << backtoData << " ) pointer Data*" << std::endl;
	if (backtoData == orginalData) {
		std::cout << "deserialize successfully, they are  same." << std::endl;
	} else {
		std::cout << "deserialize failed, they are NOT same." << std::endl;
	}


	// uintptr_t toInt = Serializer::serialize(nullptr);
	// std::cout << "to int: " << toInt << std::endl;
	// std::cout << "back to poinetr: " << Serializer::deserialize(toInt) << std::endl;
	

	return 0;
}