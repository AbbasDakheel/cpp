#include "../headers/Base.hpp"
#include "../headers/B.hpp"
#include "../headers/A.hpp"
#include "../headers/C.hpp"
#include <ctime>
#include <cstdlib>
#include <iostream>

int main()
{
	Base *obj = generate();
	std::cout << "Using pointer: ";
	identify(obj);
	std::cout << "Using reference: ";
	identify(*obj);
	delete obj;

	// Base *a = nullptr;
	// std::cout << "Using pointer: ";
	// identify(a);
	// std::cout << "Using reference: ";
	// identify(*a);

    return 0;
}