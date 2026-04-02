#include "../headers/FragTrap.hpp"

FragTrap::FragTrap(const std::string& Name) : ClapTrap(Name)  {
	setAttackDamage(30);
	setEnegyPoints(100);
	setHitPoints(100);
	std::cout << "FragTrap constructor called for: " << Name << std::endl;
}

FragTrap::~FragTrap(){

	std::cout << "FragTrap called: " << getName() << " destroyed." << std::endl;
}

void	FragTrap::highFivesGuys(void) {
	std::cout << " FragTrap ( " << getName()  << " ) made a high five." << std::endl;
}

FragTrap::FragTrap() : ClapTrap() {
	setAttackDamage(30);
	setEnegyPoints(100);
	setHitPoints(100);
	setName("UnNamed");
	std::cout << "default FragTrap constructor called." << std::endl;
}

FragTrap::FragTrap(const FragTrap& other) {
	this->setAttackDamage(other.getAttackDamage());
	this->setEnegyPoints(other.getEnergyPoints());
	this->setHitPoints(other.getHitPoints());
	this->setName(other.getName());
	std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other) {
	if (this != &other)
	{
		this->setAttackDamage(other.getAttackDamage());
		this->setEnegyPoints(other.getEnergyPoints());
		this->setHitPoints(other.getHitPoints());
		this->setName(other.getName());
	}
	std::cout << "FragTrap copy assignment operator called" << std::endl;
	return (*this);
}

void FragTrap::attack(const std::string& target) {
	if (getEnergyPoints() > 0 && getHitPoints() > 0)
	{
		setEnegyPoints(getEnergyPoints() - 1);
		std::cout << "FragTrap " << getName() << " attacks " << target << ", causing " << getAttackDamage()
		<< "points of damage! now energy points is :" << getEnergyPoints() << "." << std::endl;
	}
	else
	{
		std::cout << getName() << " doesn't have enoght energy_point or hit_point to attack" << std::endl;
	}
}