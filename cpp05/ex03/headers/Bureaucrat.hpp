
#pragma once
#include <iostream>
#include <stdexcept>
#include "../headers/AForm.hpp"

class AForm;

class Bureaucrat {
private:
    const std::string _name;
    int     _grade;
    Bureaucrat();
public:
	void	executeForm(AForm const & form);
    void    signForm(AForm& f);
    ~Bureaucrat();
    Bureaucrat(std::string name, int grade);
    Bureaucrat(const Bureaucrat &other);
    Bureaucrat& operator=(const Bureaucrat &other);
    std::string getName() const;
    int         getGrade() const;
    void    incrementGrade();
    void    decrementGrade();
    bool    isOnlyWhiteSpace(std::string str);
    class GradeTooHighException : public std::exception {
        public:
            const char *	what() const throw() override;
    };
    class GradeTooLowException : public std::exception {
        public:
            const char *	what() const throw() override;
    };
    class NoNameException : public std::exception {
        public:
            const char *	what() const throw() override;
    };

    // // Modern syntax
    // class GradeTooHighException : public std::exception {
    // public:
    //     const char* what() const noexcept override;
    // };

    // class GradeTooLowException : public std::exception {
    // public:
    //     const char* what() const noexcept override;
    // };
};
std::ostream&	operator<<(std::ostream& out, const Bureaucrat& b);