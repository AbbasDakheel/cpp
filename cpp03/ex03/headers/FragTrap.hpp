#pragma once
#include "../headers/ClapTrap.hpp"

class FragTrap : virtual public ClapTrap
{
	public:
		FragTrap();
		FragTrap& operator=(const FragTrap& other);
		FragTrap(const FragTrap& other);
		FragTrap(const std::string& Name);
		~FragTrap();
	void	attack(const std::string& target);
	void highFivesGuys(void);
};