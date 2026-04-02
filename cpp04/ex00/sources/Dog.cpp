#include "../headers/Dog.hpp"

Dog::Dog() {
	type = "dog";
	std::cout << "default dog constructor called" << std::endl;
}

Dog::~Dog() {
	std::cout << "dog destructor called" << std::endl;
}

const std::string&	Dog::getType() const {
	return (type);
}

void Dog::makeSound() const {
	std::cout << "dogs bark" << std::endl;
}

Dog::Dog(const Dog& other) {
	this->type = other.type;
	std::cout << "Dog copy constructor called" << std::endl;
}
Dog& Dog::operator=(const Dog& other) {
	if (this != &other)
	{
		this->type  = other.type;
	}
	std::cout << "Dog copy assignement operator called" << std::endl;
	return (*this);
}