#include "../headers/Dog.hpp"

Dog::Dog() {
	type = "dog";
	brain = new Brain();
	std::cout << "default dog constructor called" << std::endl;
}

Dog::~Dog() {
	delete brain;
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
	this->brain = new Brain(*other.brain);
	std::cout << "Dog copy constructor called" << std::endl;
}
Dog& Dog::operator=(const Dog& other) {
	if (this != &other)
	{
		this->type  = other.type;
		delete this->brain;
		this->brain = new Brain(*other.brain);
	}
	std::cout << "Dog copy assignement operator called" << std::endl;
	return (*this);
}

void Dog::abstract() const {
	std::cout << "dog class abstract ()" << std::endl;
}

void	Dog::printIdea(int idx){
    brain->printIdea(idx);
}

void Dog::setBrainIdea(int idx, const std::string& idea) {
    brain->setIdea(idx, idea);
}