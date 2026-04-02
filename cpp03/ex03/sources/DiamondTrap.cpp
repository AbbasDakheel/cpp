#include "../headers/DiamondTrap.hpp"

DiamondTrap::DiamondTrap(const std::string& Name) : ClapTrap(Name + "_clap_name"), FragTrap(Name), ScavTrap(Name), _Name(Name) {
	ScavTrap::setEnegyPoints(50);
	FragTrap::setHitPoints(100);
	FragTrap::setAttackDamage(30);

	std::cout << "Diamondtrap (" << _Name << ") is created energy point is " 
	<< getEnergyPoints() << " and hit points is " 
	<< getHitPoints() << " finaly attck damage is " 
	<< getAttackDamage() << std::endl;

}

DiamondTrap::DiamondTrap() : ClapTrap("UnNamed_clap_name") {
	ScavTrap::setEnegyPoints(50);
	FragTrap::setHitPoints(100);
	FragTrap::setAttackDamage(30);
	setName("UnNamed");
	std::cout << "default DiamondTrap constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap& other)
    : ClapTrap(other),
      FragTrap(other),
	  ScavTrap(other),
      _Name(other._Name) {
    std::cout << "DiamondTrap copy constructor called" << std::endl;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other) {
    if (this != &other) {
        ClapTrap::operator=(other);
        _Name = other._Name;
    }
    std::cout << "DiamondTrap copy assignment operator called" << std::endl;
    return *this;
}

DiamondTrap::~DiamondTrap() {
	std::cout << "Diamond destructor called and destroyed (" << _Name << ")." << std::endl;
}

void	DiamondTrap::attack(const std::string &target) {
	ScavTrap::attack(target);
}

void	DiamondTrap::whoAmI() {
	std::cout << "my DiamonTrap name is (" << _Name << ") and my ClapTrap name is (" << ClapTrap::getName() << ")." << std::endl;
}