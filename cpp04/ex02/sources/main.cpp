#include "../headers/Cat.hpp"
#include "../headers/Dog.hpp"
#include "../headers/Animal.hpp"
#include "../headers/WrongAnimal.hpp"
#include "../headers/WrongCat.hpp"
#include "../headers/Brain.hpp"
#include "../headers/Color.hpp"

int main()
{
	// const Animal* meta = new Animal();
	// const Animal* j = new Dog();
	// const Animal* i = new Cat();
	// std::cout << j->getType() << " " << std::endl;
	// std::cout << i->getType() << " " << std::endl;
	// i->makeSound(); //will output the cat sound!
	// j->makeSound();
	// meta->makeSound();

	// const WrongAnimal* wrong = new WrongAnimal();
	// const WrongAnimal* wrong2 = new WrongCat();
	// std::cout << wrong->getType() << std::endl;
	// std::cout << wrong2->getType() << std::endl;
	// wrong->makeSound();
	// wrong2->makeSound();
	// delete meta;
	// delete i;
	// delete j;
	// delete wrong2;
	// delete wrong;

	std::cout << YELLOW  "-------------craete 10 animal objects------------" RESET << std::endl;
	Animal* animal[10];
	std::cout << YELLOW  "-------------5 become dog object------------" RESET << std::endl;
	for(int i = 0; i < 5; i++)
	{
		animal[i] = new Dog();
	}
	std::cout << YELLOW  "-------------5 become cat object------------" RESET << std::endl;
		for(int i = 5; i < 10; i++)
	{
		animal[i] = new Cat();
	}
	std::cout << YELLOW  "-------------call make sound and get type for all of them------------" RESET << std::endl;
	for(int i = 0; i < 10; i++)
	{
		std::cout << "type of animal is: " << animal[i]->getType() << std::endl;
		animal[i]->makeSound();
	}
	std::cout << YELLOW  "-------------delete all 10 object------------" RESET << std::endl;
	for(int i = 0; i < 10; i++)
	{
		delete animal[i];
	}
	std::cout << YELLOW  "-------------create  2 animal pointer object and using copy constructor------------" RESET << std::endl;
	Animal* ani1 = new Dog();
	Animal* ani2 = ani1;
	std::cout << "ani1 is: " << ani1->getType() << std::endl;
	ani1->makeSound();
	std::cout << "ani2 is: " << ani2->getType() << std::endl;
	ani2->makeSound();
	delete ani2;
	std::cout << YELLOW  "-------------create  2 animal object and using copy constructor------------" RESET << std::endl;
	Cat ani3;
	Cat ani4 = ani3;
	std::cout << "ani3 is: " << ani3.getType() << std::endl;
	ani3.makeSound();
	std::cout << "ani4 is: " << ani4.getType() << std::endl;
	ani4.makeSound();
	Dog	*ani5 = new Dog();
	ani5->printIdea(-1);
	ani5->setBrainIdea(0, "i have an idea");
	ani5->printIdea(0);
	ani5->makeSound();
	delete ani5;

	std::cout << YELLOW  "-------------not possible the class is instantiable------------" RESET << std::endl;
	//Animal directly;
	// Animal *pointer = new Animal();
	// pointer->makeSound();

	return 0;
}