
#include "../headers/ClapTrap.hpp"

int main(void)
{
    ClapTrap clap1("Clappy");
    ClapTrap clap2("Trapster");

    clap1.attack("Trapster");
    clap2.takeDamage(5);
    clap2.beRepaired(3);

    ClapTrap clap3 = clap1;
    clap3.attack("Trapster");

    return 0;
}