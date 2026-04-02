#include "../headers/Intern.hpp"
#include "../headers/PresidentialPardonForm.hpp"
#include "../headers/RobotomyRequestForm.hpp"
#include "../headers/ShrubberyCreationForm.hpp"

Intern::Intern() { }
Intern::~Intern() {}

AForm*	Intern::makePresidentialPardonForm(const std::string& target) const {
	return (new PresidentialPardonForm(target));
}
AForm*	Intern::makeRobotomyRequestForm(const std::string& target) const {
	return (new RobotomyRequestForm(target));
}
AForm*	Intern::makeShrubberyCreationForm(const std::string& target) const {
	return (new ShrubberyCreationForm(target));
}

AForm*	Intern::makeForm(const std::string& formName, const std::string& target) const {
	static AForm*	(Intern::*funcPointer[])(const std::string&) const = {
		&Intern::makeRobotomyRequestForm,	
		&Intern::makePresidentialPardonForm,
		&Intern::makeShrubberyCreationForm
	};
	static const std::string  formsName[] = {"robotomy request", "presidential pardon", "shrubbery creation"};
	for (int i = 0; i < 3; i++) {
		if (formName == formsName[i]) {
			std::cout << "Intern creates " << formName << std::endl;
			return  (this->*funcPointer[i])(target);
		}
	}
	throw ExceptionFormInvalid();
}

const char *	Intern::ExceptionFormInvalid::what() const throw() {
	return ("Form request is invalid, try these forms (robotomy request, presidential pardon, shrubbery creation) please.");
}
