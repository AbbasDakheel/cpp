#include "../headers/Ice.hpp"

Ice::Ice() : AMateria("ice"){
	std::cout << "default ice constructor called" << std::endl;
}
Ice::~Ice() {
	std::cout << "destructor ice called" << std::endl;
}
AMateria* Ice::clone() const {
	return (new Ice());
}
void Ice::use(ICharacter& target) {
	std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}

Ice::Ice(const Ice& other) {
	*this = other;
}
Ice& Ice::operator=(const Ice& other) {
	if (this != &other)
	{
		this->_type = other._type;
	}
	return (*this);
}