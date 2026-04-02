
#include "../headers/DiamondTrap.hpp"

int main(void){
	std::cout << YELLOW "------------ ClapTrap object -----------" << RESET << std::endl;
	ClapTrap clap1("Clappy");
    ClapTrap clap2("Trapster");

    clap1.attack("Trapster");
    clap2.takeDamage(5);
    clap2.beRepaired(3);

    ClapTrap clap3 = clap1;
    clap3.attack("Trapster");

	std::cout << GREEN "------------ ScavTrap object -----------" << RESET << std::endl;  
	ScavTrap	scav("David_scav");
	scav.attack("his_target");
	scav.beRepaired(10);
	scav.guardGate();

	std::cout << BLUE "------------ FragTrap object -----------" << RESET << std::endl;
	FragTrap	frag("blue");
	frag.beRepaired(3);
	frag.attack("nobody");
	frag.highFivesGuys();

	std::cout << MAGENTA "------------ DiamondTrap object -----------" << RESET << std::endl;
	DiamondTrap		diamond("di");
	diamond.beRepaired(100);
	diamond.attack("nobody");
	diamond.whoAmI();
	DiamondTrap		diamond2 = diamond;
	diamond.attack("else");

	DiamondTrap		diamond3;
	diamond3 = DiamondTrap("newOne");
	std::cout << RED "------------ Destroyed all objects -----------" << RESET << std::endl;
}