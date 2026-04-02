#pragma once

#include <iostream>
#include "../headers/Animal.hpp"
#include "../headers/Brain.hpp"

class Dog : public Animal
{
private:
	Brain* brain;
public:
	Dog();
	~Dog();
	Dog(const Dog& other);
	Dog& operator=(const Dog& other);
	void makeSound() const override;
	const std::string&	getType() const override;
	void abstract() const override;
	void	printIdea(int idx);
	void	setBrainIdea(int idx, const std::string& idea);
};
