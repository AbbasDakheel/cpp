#include "../headers/WrongCat.hpp"

WrongCat::WrongCat() {
	type = "wrong cat";
	std::cout << "default Wrongcat constructor called" << std::endl;
}

WrongCat::~WrongCat() {
	std::cout << " Wrongcat destructor called" << std::endl;
}

void WrongCat::makeSound() const {
	std::cout << "(Wrong cat sound.)" << std::endl;
}

const std::string&	WrongCat::getType() const {
	return (type);
}

WrongCat::WrongCat(const WrongCat& other) {
	this->type = other.type;
	std::cout << "WrongCat copy constructor called" << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& other) {
	if (this != &other)
	{
		this->type  = other.type;
	}
	std::cout << "WrongCat copy assignement operator called" << std::endl;
	return (*this);
}