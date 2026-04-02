/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ParseInput.cpp                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/17 08:08:32 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/26 08:41:35 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/ParseInput.hpp"

ParseInput::ParseInput() {}

ParseInput::~ParseInput() {}

void	ParseInput::setNumArgs(const int& num) {
	_numberArgs = num;
}

const  int&	ParseInput::getNumberArgs() {
	return _numberArgs;
}

void	ParseInput::setFileName(const std::string& fName) {
	_fileName = fName;
}

void	ParseInput::setS1(const std::string& str1) {
	_s1 = str1;
}

void	ParseInput::setS2(const std::string& str2) {
	_s2 = str2;
}

const std::string&	ParseInput::getFileName(void)  {
	return _fileName;
}

const std::string&	ParseInput::getS1(void)  {
	return _s1;
}

const std::string&	ParseInput::getS2(void)  {
	return _s2;
}

bool	ParseInput::checkNumberOfArgs(int nArgs) {
	if (nArgs != 3) {
		std::cerr << RED "Number of parameters incorrect."  RESET << std::endl;
		return false;
	}
	return true;
}

bool	ParseInput::checkArgsIsValid(std::string fileName, std::string s1) {
	std::fstream fs;
	std::string	str;
	fs.open(fileName, std::fstream::in);
	if (!fs.is_open()) {
		std::cerr << RED "Error opening file." RESET << std::endl;
		return false;
	}
	if (s1.size() == 0) {
		std::cerr << RED "Error s1 can't be empty!" RESET << std::endl;
		return false;
	}
	fs.close();
	return true;
}