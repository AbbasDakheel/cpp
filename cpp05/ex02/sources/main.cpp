#include "../headers/Bureaucrat.hpp"
#include "../headers/ShrubberyCreationForm.hpp"
#include "../headers/RobotomyRequestForm.hpp"
#include "../headers/PresidentialPardonForm.hpp"
#include <iostream>

int main() {

	try {
		Bureaucrat Bob("Bob", 130);
		ShrubberyCreationForm formShrubbery("home");
		Bob.signForm(formShrubbery);
		Bob.signForm(formShrubbery);
		Bob.executeForm(formShrubbery);
	} catch (const std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

	try {
		Bureaucrat Bob2("Bob2", 70);
		RobotomyRequestForm formRobotomy("bendry");
		Bob2.signForm(formRobotomy);
		Bob2.executeForm(formRobotomy);
	} catch (const std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

	try {
		Bureaucrat Bob3("Bob3", 5);
		PresidentialPardonForm	formPardon("someone");
		Bob3.signForm(formPardon);
		Bob3.executeForm(formPardon);
	} catch (const std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

}