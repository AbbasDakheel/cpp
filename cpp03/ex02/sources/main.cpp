
#include "../headers/ClapTrap.hpp"
#include "../headers/ScavTrap.hpp"
#include "../headers/FragTrap.hpp"
#include "../headers/Color.hpp"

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
	scav.guardGate();

	FragTrap	frag("frag1");
	frag.beRepaired(3);
	frag.highFivesGuys();
	std::cout << MAGENTA "------------ FragTrap object -----------" << RESET << std::endl;
	FragTrap frag1("Fraggy");
	FragTrap frag2 = frag1;
	frag2.attack("Enemy");
	frag2.takeDamage(50);
	frag2.beRepaired(20);
	FragTrap frag3("AnotherFrag");
	frag3 = frag2;
	frag3.attack("Another Enemy");
	std::cout << RED "------------ destroyed all objects -----------" << RESET << std::endl;
}