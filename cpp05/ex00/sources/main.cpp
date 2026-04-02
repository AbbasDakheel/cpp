#include "../headers/Bureaucrat.hpp"
#include <iostream>

int main() {
    try {
        Bureaucrat office("", 150);
        std::cout << office << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

   try {
    Bureaucrat Alice("Alice", 10);
    Bureaucrat Bob("Bob", 20);
    Bob = Alice;
    std::cout << Bob << std::endl;
	std::cout << Alice << std::endl;
	Bureaucrat	copy(Alice);
	std::cout << copy << std::endl;
   } catch (const std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
}