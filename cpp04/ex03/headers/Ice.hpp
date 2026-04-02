#pragma once

#include "AMateria.hpp"
#include "../headers/ICharacter.hpp"

class Ice : public AMateria
{
public:
	Ice();
	virtual ~Ice();
	AMateria* clone() const override;
	void use(ICharacter& target) override;
	Ice(const Ice& other);
	Ice& operator=(const Ice& other);
};