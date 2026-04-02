#include "../headers/AMateria.hpp"
#include "../headers/ICharacter.hpp"

AMateria::AMateria() : _type("no type"){
	std::cout << "AMateria default constructor called and type is:" << _type << std::endl;
}

AMateria::AMateria(std::string const & type) : _type(type) {
	std::cout << "AMateria constructor called and type is:" << _type << std::endl;
}
AMateria::~AMateria() {
	std::cout << "AMateria destructor called" << std::endl;
}
std::string const& AMateria::getType() const {
	return (_type);
}
void AMateria::use(ICharacter& target) {
	std::cout << "* uses a Materia on " << target.getName() << " *" << std::endl;
}

AMateria::AMateria(const AMateria& other) {
	*this = other;
}

AMateria& AMateria::operator=(const AMateria& other) {
	if (this !=  &other)
	{
		this->_type = other._type;
	}
	return (*this);
}