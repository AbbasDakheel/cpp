#include "../headers/Cat.hpp"

Cat::Cat() {
	type = "cat";
	brain = new Brain();
	std::cout << "default cat constructor called" << std::endl;
}

Cat::~Cat() {
	delete brain;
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
	this->brain = new Brain(*other.brain);
	std::cout << "Cat copy constructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& other) {
	if (this != &other)
	{
		this->type  = other.type;
		delete this->brain;
		this->brain = new Brain(*other.brain);
	}
	std::cout << "cat copy assignement operator called" << std::endl;
	return (*this);
}

void Cat::abstract() const {
	std::cout << "cat class abstract()" << std::endl;
}

void	Cat::printIdea(int idx){
    brain->printIdea(idx);
}

void Cat::setBrainIdea(int idx, const std::string& idea) {
    brain->setIdea(idx, idea);
}