#include "../headers/ShrubberyCreationForm.hpp"
#include <fstream>

void	ShrubberyCreationForm::abstract() const { }
ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm(target, 145, 137, false), _target(target) {

}

ShrubberyCreationForm::~ShrubberyCreationForm() { }

void	ShrubberyCreationForm::doTheRequest() const {

	std::string fileName =  _target + "_shrubbery";
	std::ofstream outfile(fileName);
	if (!outfile.is_open()) {
        std::cerr << "Error: Could not open file " << fileName << " for writing." << std::endl;
        return;
    }
	// outfile << "     1" << std::endl;
	// outfile << "    111" << std::endl;
	// outfile << "   11111" << std::endl;
	// outfile << "  1111111" << std::endl;
	// outfile << " 111111111" << std::endl;
	// outfile << "11111111111" << std::endl;
	// outfile << "    000" << std::endl;
	// outfile << "    000" << std::endl;
	// outfile << "    000" << std::endl;

	outfile << "     1            1            1            1" << std::endl;
	outfile << "    111          111          111          111" << std::endl;
	outfile << "   11111        11111        11111        11111" << std::endl;
	outfile << "  1111111      1111111      1111111      1111111" << std::endl;
	outfile << " 111111111    111111111    111111111    111111111" << std::endl;
	outfile << "11111111111  11111111111  11111111111  11111111111" << std::endl;
	outfile << "    000          000          000          000" << std::endl;
	outfile << "    000          000          000          000" << std::endl;
	outfile << "    000          000          000          000 " << std::endl;

	if (outfile.fail()) {
        std::cerr << "Error: Failed to write to file " << fileName << "." << std::endl;
    } else {
        std::cout << "Shrubbery successfully created in " << fileName << "." << std::endl;
    }

    outfile.close();
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other) : AForm(other), _target(other._target) {

}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other) {
	if (this != &other)
	{
		AForm::operator=(other);
		_target = other._target;
	}
	return *this;
}

