#pragma once
#include <iostream>
#include <stdexcept>
#include <cctype>

class Bureaucrat;

class Form {
private:
    const std::string _name;
    const   int _gradeToSign;
    const   int _gradeToExecute;
    bool    _isSigned;
    Form();
public:
    Form(std::string name, int gradeToSign, int gradeToExecute);
    Form(const Form& other);
    Form& operator=(const Form& other);
    ~Form();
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

std::ostream& operator<<(std::ostream& out, const Form& f);