#include "../headers/WrongCat.hpp"

WrongCat::WrongCat() {
	type = "wrong cat";
	brain = new Brain();
	std::cout << "default Wrongcat constructor called" << std::endl;
}

WrongCat::~WrongCat() {
	delete brain;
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
	this->brain = new Brain(*other.brain);
	std::cout << "WrongCat copy constructor called" << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& other) {
	if (this != &other)
	{
		this->type  = other.type;
		delete this->brain;
		this->brain = new Brain(*other.brain);
	}
	std::cout << "WrongCat copy assignement operator called" << std::endl;
	return (*this);
}

void	WrongCat::printIdea(int idx){
    brain->printIdea(idx);
}

void WrongCat::setBrainIdea(int idx, const std::string& idea) {
    brain->setIdea(idx, idea);
}