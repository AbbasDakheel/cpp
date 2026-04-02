#pragma  once
#include <iostream>

class  ICharacter;

class AMateria
{
protected:
	std::string _type;
public:
	AMateria();
	AMateria(std::string const & type);
	virtual ~AMateria();
	std::string const & getType() const;
	virtual AMateria* clone() const = 0;
	virtual void use(ICharacter& target);
	AMateria(const AMateria& other);
	AMateria& operator=(const AMateria& other);
};