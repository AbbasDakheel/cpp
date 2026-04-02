#pragma once
#include "../headers/ClapTrap.hpp"

class FragTrap : public ClapTrap
{
	public:
		FragTrap();
		FragTrap& operator=(const FragTrap& other);
		FragTrap(const FragTrap& other);
		FragTrap(const std::string& Name);
		~FragTrap();
	void	attack(const std::string& target) override;
	void highFivesGuys(void);
};