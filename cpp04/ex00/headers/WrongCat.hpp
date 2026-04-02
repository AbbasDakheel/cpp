#pragma once

#include <iostream>
#include "../headers/WrongAnimal.hpp"

class WrongCat : public WrongAnimal
{

public:
	WrongCat();
	~WrongCat();
	WrongCat(const WrongCat& other);
	WrongCat& operator=(const WrongCat& other);
	void makeSound() const;
	const std::string&	getType() const override;
};