#pragma once

#include <iostream>
#include "../headers/Animal.hpp"

class Cat : public Animal
{

public:
	Cat();
	~Cat();
	Cat(const Cat& other);
	Cat& operator=(const Cat& other);
	void makeSound() const override;
	const std::string&	getType() const override;
};
