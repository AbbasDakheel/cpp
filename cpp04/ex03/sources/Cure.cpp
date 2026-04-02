#include "../headers/Cure.hpp"

Cure::Cure() : AMateria("cure"){
	std::cout << "default cure constructor called" << std::endl;
}
Cure::~Cure() {
	std::cout << "destructor cure called" << std::endl;
}
AMateria* Cure::clone() const {
	return (new Cure());
}
void Cure::use(ICharacter& target) {
	std::cout << "* heals " << target.getName() << "’s wounds *" << std::endl;
}

Cure::Cure(const Cure& other) {
	*this = other;
}

Cure& Cure::operator=(const Cure& other) {
	if (this != &other)
	{
		this->_type = other._type;
	}
	return (*this);
}