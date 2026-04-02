#include "../headers/AMateria.hpp"
#include "../headers/Ice.hpp"
#include "../headers/Cure.hpp"
#include "../headers/ICharacter.hpp"
#include "../headers/Character.hpp"
#include "../headers/IMateriaSource.hpp"
#include "../headers/MateriaSource.hpp"

int main()
{


	//AMateria* a =  new Ice();
	// a->getType();
	// delete a;
	// return 0;

	IMateriaSource* src = new MateriaSource();

	src->learnMateria(new Ice());
	src->learnMateria(new Cure());
	ICharacter* me = new Character("me");
	AMateria* tmp;
	tmp = src->createMateria("ice");
	me->equip(tmp);
	tmp = src->createMateria("cure");
	me->equip(tmp);
	ICharacter* bob = new Character("bob");
	me->use(0, *bob);
	me->use(1, *bob);



	// ICharacter	*no;
	// no = new Character("no");
	// Ice	i;
	// std::cout << "here" << std::endl;
	// i.use(*no);


	// MateriaSource original;
	// original.learnMateria(new Ice());
	// original.learnMateria(new Cure());
	// MateriaSource copy = original;
	// copy.learnMateria(new Ice());
	// AMateria *temp;
	// temp = copy.createMateria("ice");
	// delete temp;



	delete bob;
	delete me;
	delete src;
	return 0;
}