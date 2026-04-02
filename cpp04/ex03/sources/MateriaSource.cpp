#include "../headers/MateriaSource.hpp"

MateriaSource::MateriaSource() {
	for(int i = 0; i < 4; i++)
		templates[i] = nullptr;
	std::cout << "default materia source constructor called" << std::endl;
}

MateriaSource::MateriaSource(MateriaSource const & other) {
	*this = other;
	std::cout << "MateriaSource copy constructor called" << std::endl;
}

void 	MateriaSource::copyTemplates(const MateriaSource& other) {
	for(int i = 0; i < 4; i++)
	{
		if (other.templates[i])
		{
			templates[i] = other.templates[i]->clone();
		}
		else
		{
			templates[i] = nullptr;
		}

	}
}

void 	MateriaSource::clearTemplates() {
	for(int i = 0; i < 4; i++)
	{
		if (templates[i])
		{
			delete templates[i];
			templates[i] = nullptr;
		}
	}
}

MateriaSource& MateriaSource::operator=(MateriaSource const & other) {
	if (this != &other)
	{
		clearTemplates();
		copyTemplates(other);
	}
	std::cout << "MateriaSource copy assignment operator called" << std::endl;
	return (*this);
}

MateriaSource::~MateriaSource() {
	clearTemplates();
	std::cout << "MateriaSource destructor called" << std::endl;
}

void	MateriaSource::learnMateria(AMateria* m) {
	if (!m) {
		std::cout << "Cannot learn a null Materia." << std::endl;
		return;
	}
	
	for(int i = 0; i < 4; i++)
	{
		if (templates[i] == nullptr)
		{
			templates[i] = m;
			std::cout << "new  materia is copied to memeory templates" << std::endl;
			return ;
		}
	}
	delete m;
	std::cout << "no place to store materia left on memory templates" << std::endl;
}

AMateria* MateriaSource::createMateria(std::string const & type) {
	for(int i = 0; i < 4; i++)
	{
		if (templates[i])
		{
			if (templates[i]->getType() == type)
				return (templates[i]->clone());
		}
	}
	std::cout << "no match type found" << std::endl;
	return NULL;
}