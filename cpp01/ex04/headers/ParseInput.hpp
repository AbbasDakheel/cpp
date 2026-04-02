/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ParseInput.hpp                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/17 07:51:22 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/26 08:40:02 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#ifndef PARSEINPUT_HPP
#define PARSEINPUT_HPP

#include <iostream>
#include <fstream>
#include "../headers/color.hpp"

class ParseInput
{
private:
	std::string _fileName;
	std::string _s1;
	std::string _s2;
	int	_numberArgs;
public:
	ParseInput();
	~ParseInput();
	bool	checkArgsIsValid(std::string fileName, std::string s1);
	bool	checkNumberOfArgs(int nArgs);
	const std::string&	getFileName();
	const std::string&	getS1();
	const std::string&	getS2();
	void	setFileName(const std::string& fName);
	void	setS1(const std::string& str1);
	void	setS2(const std::string& str2);
	void	setNumArgs(const int& num);
	const int&		getNumberArgs();
};



#endif