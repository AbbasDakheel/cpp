#include "../headers/Bureaucrat.hpp"
#include "../headers/ShrubberyCreationForm.hpp"
#include "../headers/RobotomyRequestForm.hpp"
#include "../headers/PresidentialPardonForm.hpp"
#include "../headers/Intern.hpp"
#include <iostream>

int main() {

	try {
		Intern	someRandomIntern;
		AForm*	rrf;
		rrf = someRandomIntern.makeForm("robotomy request", "Bender");
		Bureaucrat Bob2("Bob2", 45);
		Bob2.signForm(*rrf);
		Bob2.executeForm(*rrf);
		Bob2.executeForm(*rrf);
		delete rrf;
	} catch (const std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
}