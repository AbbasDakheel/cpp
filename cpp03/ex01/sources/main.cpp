
#include "../headers/ClapTrap.hpp"
#include "../headers/ScavTrap.hpp"

int main(void){
	ClapTrap clap1("Clappy");
    ClapTrap clap2("Trapster");

    clap1.attack("Trapster");
    clap2.takeDamage(5);
    clap2.beRepaired(3);

    ClapTrap clap3 = clap1;
    clap3.attack("Trapster");

	// new  class
	ScavTrap	scav("David_scav");
	scav.attack("his_target");
	scav.beRepaired(20);
	scav.guardGate();


	ScavTrap	scav2;
	scav2.attack("nobody");
}