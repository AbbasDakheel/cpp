#pragma once
#include "../headers/ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
	public:
		ScavTrap();
		ScavTrap& operator=(const ScavTrap& other);
		ScavTrap(const ScavTrap& other);
		ScavTrap(const std::string& Name);
		~ScavTrap();
	void	attack(const std::string& target) override;
	void	guardGate();
};
