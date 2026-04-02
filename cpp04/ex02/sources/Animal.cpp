#include "../headers/Animal.hpp"

	Animal::Animal() {
		type = "animal";
		std::cout << "default Animal constructor called" << std::endl;
	}
	Animal::~Animal() {
		std::cout << "Animal destructor called" << std::endl;
	}
	Animal::Animal(const Animal& other) {
		this->type = other.type;
		std::cout << "Animal copy constructor called" << std::endl;
	}
	Animal& Animal::operator=(const Animal& other) {
		if (this != &other)
		{
			this->type  = other.type;
		}
		std::cout << "Animal copy assignement operator called" << std::endl;
		return (*this);
	}

	void Animal::makeSound() const{
		std::cout << "each Animal make difference Sound." << std::endl;
	}

	const std::string&	Animal::getType() const {
		return (type);
	}

	void Animal::abstract() const {
		std::cout << "here" << std::endl;
	};