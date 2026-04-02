#include "../headers/Base.hpp"
#include "../headers/B.hpp"
#include "../headers/A.hpp"
#include "../headers/C.hpp"
#include <ctime>
#include <cstdlib>
#include <iostream>

Base::~Base() { }

Base	*generate(void) {
	std::srand(std::time(nullptr));
	int random = std::rand() % 3;
	switch (random)
	{
	case 0:
		std::cout << "generate instanciat object A." << std::endl;
		return new A();
	case 1:
		std::cout << "generate instanciat object B." << std::endl;
		return new B();
	default:
		std::cout << "generate instanciat object C." << std::endl;
		return new C();
	}

}
void identify(Base* p) {
	if (dynamic_cast<A*>(p))
		std::cout << "actual type of the object is: A." << std::endl;
	else if (dynamic_cast<B*>(p))
		std::cout << "actual type of the object is: B." << std::endl;
	else if (dynamic_cast<C*>(p))
		std::cout << "actual type of the object is: C." << std::endl;
	else
		std::cout << "unknown type" << std::endl;

}
void identify(Base& p) {
	try {
        (void)dynamic_cast<A&>(p);
        std::cout << "Type: A" << std::endl;
		return;
    } catch (std::bad_cast&) {}

    try {
        (void)dynamic_cast<B&>(p);
        std::cout << "Type: B" << std::endl;
		return;
    } catch (std::bad_cast&) {}

    try {
        (void)dynamic_cast<C&>(p);
        std::cout << "Type: C" << std::endl;
		return;
    } catch (std::bad_cast&) {}
	std::cout << "unknown type" << std::endl;
}