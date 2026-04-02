#include "../headers/ScavTrap.hpp"

ScavTrap::ScavTrap(const std::string& Name) : ClapTrap(Name) {

	setAttackDamage(20);
	setEnegyPoints(50);
	setHitPoints(100);
	std::cout << "ScavTrap constructor called for: " << Name << std::endl;
}

ScavTrap::~ScavTrap(){

	std::cout << "scavtrap called: " << getName() << " destroyed." << std::endl;
}

void	ScavTrap::guardGate() {
	std::cout << "scavTrap ( " << getName()  << " ) is now in Gate keeper mode." << std::endl;
}


void ScavTrap::attack(const std::string& target) {
	if (getEnergyPoints() > 0 && getHitPoints() > 0)
	{
		setEnegyPoints(getEnergyPoints() - 1);
		std::cout << "ScavTrap " << getName() << " attacks " << target << ", causing " << getAttackDamage()
		<< "points of damage! now energy points is :" << getEnergyPoints() << "." << std::endl;
	}
	else
	{
		std::cout << getName() << " doesn't have enoght energy_point or hit_point to attack" << std::endl;
	}
}

ScavTrap::ScavTrap() : ClapTrap() {
	setAttackDamage(20);
	setEnegyPoints(50);
	setHitPoints(100);
	setName("UnNamed");
	std::cout << "default ScavTrap constructor called." << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) {
	this->setAttackDamage(other.getAttackDamage());
	this->setEnegyPoints(other.getEnergyPoints());
	this->setHitPoints(other.getHitPoints());
	this->setName(other.getName());
	std::cout << "ScavTrap copy constructor called." << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other) {
	if (this != &other)
	{
		this->setAttackDamage(other.getAttackDamage());
		this->setEnegyPoints(other.getEnergyPoints());
		this->setHitPoints(other.getHitPoints());
		this->setName(other.getName());
	}
	std::cout << "ScavTrap copy assignment operator called." << std::endl;
	return (*this);
}