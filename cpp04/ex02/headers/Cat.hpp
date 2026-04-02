#pragma once

#include <iostream>
#include "../headers/Animal.hpp"
#include "../headers/Brain.hpp"

class Cat : public Animal
{
private:
	Brain* brain;
public:
	Cat();
	~Cat();
	Cat(const Cat& other);
	Cat& operator=(const Cat& other);
	void makeSound() const override;
	const std::string&	getType() const override;
	void abstract() const override;
	void	printIdea(int idx);
	void	setBrainIdea(int idx, const std::string& idea);
};
