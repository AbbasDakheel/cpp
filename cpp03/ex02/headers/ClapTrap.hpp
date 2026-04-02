#pragma once

#include <iostream>

class ClapTrap
{
	protected:
		void	setHitPoints(unsigned int hp);
		void	setEnegyPoints(unsigned int ep);
		void	setAttackDamage(unsigned int ad);
		void	setName(const std::string& n);
		unsigned int getHitPoints(void) const;
		unsigned int getEnergyPoints(void) const;
		unsigned int getAttackDamage(void) const;
		const std::string& getName(void) const;
	private:
		std::string		_Name;
		unsigned int	_Hit_points;
		unsigned int	_Energy_points;
		unsigned int	_Attack_damage;
	public:
		virtual void	attack(const std::string& target);
		void	takeDamage(unsigned int amount);
		void	beRepaired(unsigned int amount);
		ClapTrap();
		ClapTrap(const std::string& Name);
		~ClapTrap();
		ClapTrap(const ClapTrap& other);
		ClapTrap& operator=(const ClapTrap& other);
};