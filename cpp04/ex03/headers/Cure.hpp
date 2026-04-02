#pragma once

#include "AMateria.hpp"
#include "../headers/ICharacter.hpp"

class Cure : public AMateria
{
public:
	Cure();
	virtual ~Cure();
	AMateria* clone() const override;
	void use(ICharacter& target) override;
	Cure(const Cure& other);
	Cure& operator=(const Cure& other);
};

