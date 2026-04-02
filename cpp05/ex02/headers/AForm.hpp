#pragma once
#include <iostream>
#include <stdexcept>
#include <cctype>
#include "../headers/Bureaucrat.hpp"

class Bureaucrat;

class AForm {
private:
    const std::string _name;
    const   int _gradeToSign;
    const   int _gradeToExecute;
    bool    _isSigned;
    AForm();
protected:
	AForm(const AForm& other);
    AForm& operator=(const AForm& other);
	AForm(std::string name, int gradeToSign, int gradeToExecute, bool isSigned);
	virtual	void abstract() const = 0;
	virtual void doTheRequest() const;
public:
	void execute(Bureaucrat const & executor) const;
    virtual ~AForm();
    void    beSigned(const Bureaucrat& b);
    std::string getName() const;
    int         getGradeToSign() const;
    int         getGradeToExecute() const;
    bool        getIsSigned() const;
	
    bool        isOnlyWhiteSpace(std::string str);
    class GradeTooHighException : public std::exception {
        public:
            const char* what() const throw() override;
    };
    class GradeTooLowException : public std::exception {
        private:
            std::string _message;
        public:
            GradeTooLowException(const std::string& message);
            const char* what() const throw() override;
    };
    class   ValidName : public std::exception {
        public:
            const char* what() const throw() override;
    };
};

std::ostream& operator<<(std::ostream& out, const AForm& f);