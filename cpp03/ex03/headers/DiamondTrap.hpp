#pragma once
#include "../headers/ScavTrap.hpp"
#include "../headers/FragTrap.hpp"
#include "../headers/Color.hpp"

class DiamondTrap : public FragTrap, public ScavTrap
{
	private:
		std::string		_Name;
	public:
		DiamondTrap();
		DiamondTrap& operator=(const DiamondTrap& other);
		DiamondTrap(const DiamondTrap& other);
		DiamondTrap(const std::string& Name);
		~DiamondTrap();
	void	attack(const std::string& target);
	void	whoAmI();
};