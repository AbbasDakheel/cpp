#include <iostream>

class AForm;

class Intern
{
private:
	AForm*	makePresidentialPardonForm(const std::string& target) const;
	AForm*	makeRobotomyRequestForm(const std::string& target) const;
	AForm*	makeShrubberyCreationForm(const std::string& target) const;
public:
	Intern();
	~Intern();
	Intern(const Intern& other) = default;
	Intern& operator=(const Intern& other) = default;
	AForm*	makeForm(const std::string& formName, const std::string& target) const;
	class	ExceptionFormInvalid : public std::exception {
		public:
            const char *	what() const throw() override;
	};
};

