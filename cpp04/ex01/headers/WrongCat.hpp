#pragma once

#include <iostream>
#include "../headers/WrongAnimal.hpp"
#include "../headers/Brain.hpp"

class WrongCat : public WrongAnimal
{
private:
	Brain* brain;
public:
	WrongCat();
	~WrongCat();
	WrongCat(const WrongCat& other);
	WrongCat& operator=(const WrongCat& other);
	void makeSound() const;
	const std::string&	getType() const override;
	void printIdea(int idx);
    void setBrainIdea(int idx, const std::string& idea);
};