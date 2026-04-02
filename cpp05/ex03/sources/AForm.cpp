
#include "../headers/AForm.hpp"

AForm::AForm() : _name("noName"), _gradeToSign(1), _gradeToExecute(1), _isSigned(false) {}
AForm::~AForm() {}
AForm::AForm(std::string name, int gradeToSign, int gradeToExecute, bool isSigned) : _name(name), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute), _isSigned(isSigned) {
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw AForm::GradeTooHighException();
    if (gradeToSign > 150 || gradeToExecute > 150)
        throw AForm::GradeTooLowException("A AForm can't have a grade lower than 150.");
    if (isOnlyWhiteSpace(name))
        throw AForm::ValidName();
}

void	AForm::doTheRequest() const { }

void AForm::execute(Bureaucrat const & executor) const {
	if (getIsSigned()) {
		if (_gradeToExecute >= executor.getGrade()) {
			doTheRequest();
		} else {
			std::string temp = executor.getName() + " has a grade: " + std::to_string(executor.getGrade()) + " that is less than required grade: " + std::to_string(_gradeToExecute) + " to execute them.";
			throw AForm::GradeTooLowException(temp);
		}

	} else {
		std::cout << "form is not signed, first you have sign the form." << std::endl;
	}
}

const char* AForm::GradeTooHighException::what() const throw() {
    return ("A AForm can't have a grade heiger than 1.");
}

AForm::GradeTooLowException::GradeTooLowException(const std::string& message) : _message(message) { }
const char* AForm::GradeTooLowException::what() const throw() {
    return (_message.c_str());
}
// const char* AForm::GradeTooLowException::what() const throw() {
//     return ("A AForm can't have a grade lower than 150.");
// }

const char* AForm::ValidName::what() const throw() {
    return ("A AForm must have a valid name.");
}

bool    AForm::isOnlyWhiteSpace(std::string str) {
    for (char c : str) {
        if (!std::isspace(static_cast<unsigned char>(c))) {
            return false;
        }
    }
    return true;
}

AForm::AForm(const AForm& other) : _name(other._name), _gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute), _isSigned(other._isSigned) {
    std::cout << "AForm copy constructor called" << std::endl;
}

AForm& AForm::operator=(const AForm& other) {
    if (this != &other) {
        _isSigned = other._isSigned;
    }
    return *this;
}

std::string AForm::getName() const {
    return _name;
}
int         AForm::getGradeToSign() const {
    return _gradeToSign;
}
int         AForm::getGradeToExecute() const {
    return _gradeToExecute;
}
bool        AForm::getIsSigned() const {
    return _isSigned;
}

std::ostream& operator<<(std::ostream& out, const AForm& f) {
    out << f.getName() << "grade to sign: " << f.getGradeToSign() << ", grade to execute: " << f.getGradeToExecute() << ", is sign: " << f.getIsSigned() << std::endl;
    return out;
}

void AForm::beSigned(const Bureaucrat& b) {

	if (_isSigned == true) {
		std::cout << getName() << " is already signed." << std::endl;
	}
    else if (b.getGrade() <= getGradeToSign()) {
        _isSigned = true;
        //std::cout << getName() << " is signed." << std::endl;
    } else {
        throw AForm::GradeTooLowException(b.getName() + " has a grade: " + std::to_string(b.getGrade()) + ", that is less than required grade: " + std::to_string(getGradeToSign()) + ", by AForm: " + getName());
    }
}
