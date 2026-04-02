#include "../headers/PresidentialPardonForm.hpp"
void PresidentialPardonForm::abstract() const { } 

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm(target, 25, 5, false), _target(target) {}

PresidentialPardonForm::~PresidentialPardonForm() { }

void	PresidentialPardonForm::doTheRequest() const {
	std::cout << _target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
	// if (getIsSigned()) {
	// 	std::cout << _target << "has been pardoned by Zaphod Beeblebrox." << std::endl;
	// } else {
	// 	std::cout << "form is not signed, first you have sign the form." << std::endl;
	// }
}

// PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other) : AForm(other.getName(), other.getGradeToSign(), other.getGradeToExecute()) , _target(other._target) {

// }

// PresidentialPardonForm&	PresidentialPardonForm::operator=(const PresidentialPardonForm& other) {
// 	if (this != &other) {
// 		setIsSigned(other.getIsSigned());
// 	}
// 	return *this;
// }

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other) : AForm(other), _target(other._target) {

}

PresidentialPardonForm&	PresidentialPardonForm::operator=(const PresidentialPardonForm& other) {
	if (this != &other) {
		AForm::operator=(other);
		_target = other._target;
	}
	return *this;
}