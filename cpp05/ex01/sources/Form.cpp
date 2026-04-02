#include "../headers/Bureaucrat.hpp"
#include "../headers/Form.hpp"

Form::Form() : _name("noName"), _gradeToSign(1), _gradeToExecute(1), _isSigned(false) {}
Form::~Form() {}
Form::Form(std::string name, int gradeToSign, int gradeToExecute) : _name(name), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute), _isSigned(false) {
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw Form::GradeTooHighException();
    if (gradeToSign > 150 || gradeToExecute > 150)
        throw Form::GradeTooLowException("A Form can't have a grade lower than 150.");
    if (isOnlyWhiteSpace(name))
        throw Form::ValidName();
}

const char* Form::GradeTooHighException::what() const throw() {
    return ("A Form can't have a grade heiger than 1.");
}

Form::GradeTooLowException::GradeTooLowException(const std::string& message) : _message(message) { }
const char* Form::GradeTooLowException::what() const throw() {
    return (_message.c_str());
}
// const char* Form::GradeTooLowException::what() const throw() {
//     return ("A Form can't have a grade lower than 150.");
// }

const char* Form::ValidName::what() const throw() {
    return ("A Form must have a valid name.");
}

bool    Form::isOnlyWhiteSpace(std::string str) {
    for (char c : str) {
        if (!std::isspace(static_cast<unsigned char>(c))) {
            return false;
        }
    }
    return true;
}

Form::Form(const Form& other) : _name(other._name), _gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute), _isSigned(other._isSigned) {
    std::cout << "Form copy constructor called" << std::endl;
}

Form& Form::operator=(const Form& other) {
    if (this != &other) {
        _isSigned = other._isSigned;
    }
    return *this;
}

std::string Form::getName() const {
    return _name;
}
int         Form::getGradeToSign() const {
    return _gradeToSign;
}
int         Form::getGradeToExecute() const {
    return _gradeToExecute;
}
bool        Form::getIsSigned() const {
    return _isSigned;
}

std::ostream& operator<<(std::ostream& out, const Form& f) {
    out << f.getName() << "grade to sign: " << f.getGradeToSign() << ", grade to execute: " << f.getGradeToExecute() << ", is sign: " << f.getIsSigned();
    return out;
}

void Form::beSigned(const Bureaucrat& b) {

    if (b.getGrade() <= getGradeToSign()) {
        _isSigned = true;
        std::cout << "form is signed." << std::endl;
    } else {
        throw Form::GradeTooLowException(b.getName() + " has a grade: " + std::to_string(b.getGrade()) + ", that is less than required grade: " + std::to_string(getGradeToSign()) + ", by form: " + getName());
    }

    //std::cout << "form can't be signed, its required heiger grade." << std::endl;
}
