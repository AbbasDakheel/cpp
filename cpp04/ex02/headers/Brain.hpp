#pragma once

#include <iostream>

class Brain
{
protected:
	std::string ideas[100];
public:
	Brain();
	virtual ~Brain();
	Brain(const Brain& other);
    Brain& operator=(const Brain& other);
	void	printIdea(int idx);
	void	setIdea(int idx, const std::string& idea);
};

