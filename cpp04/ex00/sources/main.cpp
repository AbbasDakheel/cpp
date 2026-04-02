#include "../headers/Cat.hpp"
#include "../headers/Dog.hpp"
#include "../headers/Animal.hpp"
#include "../headers/WrongAnimal.hpp"
#include "../headers/WrongCat.hpp"
#include "../headers/Color.hpp"

int main()
{
	std::cout << YELLOW  "-------------main test------------" RESET << std::endl;
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	meta->makeSound();
	std::cout << RED  "-------------wrong animal test------------" RESET << std::endl;
	const WrongAnimal* wrong = new WrongAnimal();
	const WrongAnimal* wrong2 = new WrongCat();
	std::cout << wrong->getType() << std::endl;
	std::cout << wrong2->getType() << std::endl;
	wrong->makeSound();
	wrong2->makeSound();

	const WrongCat* wrong3 = new WrongCat();
	std::cout << wrong3->getType() << std::endl;
	wrong3->makeSound();
	std::cout << BLUE "-------------delete all objects------------" RESET << std::endl;
	delete meta;
	delete i;
	delete j;
	delete wrong3;
	delete wrong2;
	delete wrong;
	return 0;
}