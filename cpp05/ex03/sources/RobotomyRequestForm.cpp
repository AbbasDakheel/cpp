#include "../headers/RobotomyRequestForm.hpp"

void RobotomyRequestForm::abstract() const { }

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm(target, 72, 45, false), _target(target) {
	std::srand(std::time(nullptr));
}
RobotomyRequestForm::~RobotomyRequestForm() {

}
void	RobotomyRequestForm::doTheRequest() const {
	std::cout << "Drilling noises...\n";
	if (randomRobotomized()) {
		std::cout << "form ( " << _target << " ) is successfully robotomized." << std::endl;
	} else {
		std::cout << "form ( " << _target << " ) is failled robotomized." << std::endl;
	}
	// if (getIsSigned()) {
	// 	std::cout << "Drilling noises...\n";
	// 	if (randomRobotomized()) {
	// 		std::cout << "form ( " << _target << " ) is successfully robotomized." << std::endl;
	// 	} else {
	// 		std::cout << "form ( " << _target << " ) is failled robotomized." << std::endl;
	// 	}

	// } else {
	// 	std::cout << "form is not signed, first you have sign the form." << std::endl;
	// }
}
bool	RobotomyRequestForm::randomRobotomized() const {
	return std::rand() % 2;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other) : AForm(other), _target(other._target) {

}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other) {
	if (this !=&other) {
		AForm::operator=(other);
		_target = other._target;
	}
	return *this;
}