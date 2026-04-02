#include "../headers/Cat.hpp"

Cat::Cat() {
	type = "cat";
	std::cout << "default cat constructor called" << std::endl;
}

Cat::~Cat() {
	std::cout << " cat destructor called" << std::endl;
}

void Cat::makeSound() const {
	std::cout << "(cats don’t bark)" << std::endl;
}

const std::string&	Cat::getType() const {
	return (type);
}

Cat::Cat(const Cat& other) {
	this->type = other.type;
	std::cout << "Cat copy constructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& other) {
	if (this != &other)
	{
		this->type  = other.type;
	}
	std::cout << "cat copy assignement operator called" << std::endl;
	return (*this);
}
