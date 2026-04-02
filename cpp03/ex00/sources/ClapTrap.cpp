
#include "../headers/ClapTrap.hpp"

ClapTrap::ClapTrap() : _Name("Unnamed"), _Hit_points(10), _Energy_points(10), _Attack_damage(0) {
	std::cout << "default constructor called" << std::endl;
}

ClapTrap::ClapTrap(const std::string& Name) : _Name(Name), _Hit_points(10), _Energy_points(10), _Attack_damage(0) {
	std::cout << "constructor with name parameter called, creating ClapTrap:" << _Name << std::endl;
}

ClapTrap::~ClapTrap(){
	std::cout << " destructer called and ClapTrap ("<< _Name <<  ") is destroyed." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
	this->_Name = other._Name;
	this->_Hit_points = other._Hit_points;
	this->_Energy_points = other._Energy_points;
	this->_Attack_damage = other._Attack_damage;
	std::cout << "copy constructer called" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other){
	if (this != &other)
	{
		this->_Name = other._Name;
		this->_Hit_points = other._Hit_points;
		this->_Energy_points = other._Energy_points;
		this->_Attack_damage = other._Attack_damage;
	}
	std::cout << "copy assignment operator called" << std::endl;
	return (*this);
}

void ClapTrap::attack(const std::string& target){
	if (_Energy_points > 0 && _Hit_points > 0)
	{
		_Energy_points--;
		std::cout << _Name << " attacks " << target << ", causing " << _Attack_damage
		<< "points of damage! now energy points is :" << _Energy_points << "." << std::endl;
	}
	else
	{
		std::cout << _Name << " doesn't have enoght energy_point or hit_point to attack" << std::endl;
	}
}

void	ClapTrap::takeDamage(unsigned int amount){
	 if (_Hit_points > amount) {
        _Hit_points -= amount;
    } else {
        _Hit_points = 0;
    }
    std::cout << _Name << " takes " << amount << " points of damage! and now has "<< _Hit_points << " hitpoints." << std::endl;

}

void	ClapTrap::beRepaired(unsigned int amount){

	if (_Energy_points > 0  &&  _Hit_points > 0)
	{
		_Energy_points--;
		_Hit_points += amount;
		std::cout << _Name << " takes " << amount << " points after repaired them self and now has "
		<< _Hit_points << " hitpoints and energy points is " << _Energy_points << "." << std::endl;
	}
	else
		 std::cout << _Name << " has no energy to repair itself!" << std::endl;

}