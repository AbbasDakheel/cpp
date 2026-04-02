#pragma once
#include "../headers/AForm.hpp"


class ShrubberyCreationForm : public AForm
{
private:
	std::string _target;
	void abstract() const override;
	void doTheRequest() const override;
public:
	ShrubberyCreationForm(std::string target);
	~ShrubberyCreationForm();
	ShrubberyCreationForm(const ShrubberyCreationForm& other);
	ShrubberyCreationForm& operator=(const ShrubberyCreationForm& other);
};