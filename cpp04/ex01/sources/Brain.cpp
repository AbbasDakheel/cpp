#include "../headers/Brain.hpp"

Brain::Brain() {
	for(int i = 0; i < 100; i++)
		ideas[i] = "no idea";
	std::cout << "default Brain constructord called and their first idea is: " << ideas[0] << std::endl;
}

Brain::~Brain() {
	std::cout << "Brain destructord called" << std::endl;
}

Brain::Brain(const Brain& other) {
	for(int i = 0; i < 100; i++)
		ideas[i] = other.ideas[i];
	std::cout << "Brain copy constructor called" << std::endl;
}

Brain& Brain::operator=(const Brain& other) {
	if (this != &other)
	{
		for(int i = 0; i < 100; i++)
			ideas[i] = other.ideas[i];
	}
	std::cout << "Brain copy assignment operator called" << std::endl;
    return (*this);
}

void Brain::printIdea(int idx) {
	static const std::string defaultIdea = "invalid index\n";
	if (idx >= 0 && idx < 100)
	{
		std::cout << ideas[idx] << std::endl;
	}
	else
		std::cout << "invalid index" << std::endl;
}
void	Brain::setIdea(int idx, const std::string& idea) {
	if (idx >= 0 && idx < 100)
	{
		ideas[idx] = idea;
	}
	else
		std::cout << "index out of bounds, try indexes between 0 and 99." << std::endl;
}