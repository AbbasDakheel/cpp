#pragma once

#include <iostream>

class WrongAnimal
{
private:
	std::string ideas[100];	
protected:
	std::string type;
public:
	WrongAnimal();
	virtual ~WrongAnimal();
	WrongAnimal(const WrongAnimal& other);
	WrongAnimal& operator=(const WrongAnimal& other);
	void makeSound() const;
	virtual const std::string&	getType() const;
};