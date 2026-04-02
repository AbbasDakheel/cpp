#include "../headers/Bureaucrat.hpp"
#include <cctype>

Bureaucrat::Bureaucrat() { }
Bureaucrat::~Bureaucrat() { }
Bureaucrat::Bureaucrat(std::string name, int grade) : _name(name), _grade(grade){
    // std::cout << "Bureaucrat parametize constructor called" << std::endl;
    // if (name.size() == 0)
    // {
    //     std::cout << "each Bureaucrat has to have a name" << std::endl;
    // }
    // if (grade < 1 || grade > 150)
    // {
    //    std::cout << "each Bureaucrat has to have a valid grade " << std::endl; 
    // }
    if (isOnlyWhiteSpace(name))
    { 
       // std::cout << "each Bureaucrat has to have a name" << std::endl;
       throw NoNameException();
    }
    if (grade < 1) {
        throw GradeTooHighException();
    }

    if (grade > 150) {
       throw GradeTooLowException();
    }
    //std::cout << _name<< ", bureaucrat grade " << _grade << std::endl;
}

std::string Bureaucrat::getName() const {
    return _name;
}
int Bureaucrat::getGrade() const {
    return _grade;
}

void Bureaucrat::incrementGrade() {
    if (_grade - 1 < 1 ) {
       throw GradeTooHighException();
    } else {
        _grade = _grade - 1;
    }
}

void Bureaucrat::decrementGrade() {
    if (_grade + 1 > 150 ) {
       throw GradeTooLowException();
    } else {
        _grade = _grade + 1;
    }
}

Bureaucrat::Bureaucrat(const Bureaucrat &other)  : _name(other._name), _grade(other._grade)  {
    std::cout << "Bureaucrat copy constructor called" << std::endl;
}

Bureaucrat&  Bureaucrat::operator=(const Bureaucrat &other) {
    if (this != &other)
    {
        _grade = other._grade;
    }
    return *this;
}

const char *	Bureaucrat::GradeTooHighException::what() const throw() {
	return ("A bureaucrat can't have a grade greater than 1.");
}

const char *	Bureaucrat::GradeTooLowException::what() const throw() {
	return ("A bureaucrat can't have a grade lower than 150.");
}

const char*     Bureaucrat::NoNameException::what() const throw() {
    return ("A bureaucrat has to have a Name.");
}

bool    Bureaucrat::isOnlyWhiteSpace(std::string str) {
    // int i = 0;
    // while (str[i]) 
    // {
    //     if (str[i] != ' ' && str[i] != '\n')
    //         return false;
    //     i++;
    // }
    // return true;

    for (char c : str) {
        if (!std::isspace(static_cast<unsigned char>(c))) {
            return false;
        }
    }
    return true;
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& b) {
    out << b.getName() << ", bureaucrat grade " << b.getGrade();
    return out;
}

void    Bureaucrat::signForm(Form& f) {
	try {
		f.beSigned(*this);
		std::cout << getName() << " signed " << f.getName() << std::endl;
	} catch(const std::exception& e) {
		//std::cout << "Exception caught: " << e.what() << std::endl;
		std::cout << getName() << " couldn't sign " << f.getName() << " because form required grade: " << f.getGradeToSign() << " but bureaucrat has a grad: " << getGrade() << std::endl;
	}


    // if (f.getIsSigned()) {
    //     std::cout << getName() << " signed " << f.getName() << std::endl;
    // } else if (!f.getIsSigned() && f.getGradeToSign() >= getGrade()) {
    //     std::cout << "form can be sign but first you have to call beSigned()." << std::endl;
    // }
    //  else {
    //     std::cout << getName() << " couldn’t sign " << f.getName() << " because form required grade: " << f.getGradeToSign() << " but bureaucrat has a grad: " << getGrade() << std::endl;
    // }
}