#pragma once

#include <iostream>

class Animal
{
protected:
	std::string type;
public:
	virtual	void abstract() const = 0;
	Animal();
	virtual ~Animal();
	Animal(const Animal& other);
	Animal& operator=(const Animal& other);
	virtual void makeSound() const;
	virtual const std::string&	getType() const;
};

