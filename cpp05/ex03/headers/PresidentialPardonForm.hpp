#pragma once
#include "../headers/AForm.hpp"

class PresidentialPardonForm : public AForm
{
private:
	std::string _target;
	void	abstract() const override;
	void	doTheRequest() const override;
public:
	PresidentialPardonForm(std::string target);
	~PresidentialPardonForm();
	PresidentialPardonForm(const PresidentialPardonForm& other);
	PresidentialPardonForm& operator=(const PresidentialPardonForm& other);
};


