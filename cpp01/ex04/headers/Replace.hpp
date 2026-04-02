/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Replace.hpp                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/17 07:43:25 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/18 11:48:49 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#ifndef REPLACE_HPP
#define REPLACE_HPP

#include <iostream>
#include <fstream>
#include "../headers/color.hpp"

class Replace
{
private:
	/* data */
public:
	Replace();
	~Replace();
	void	replaceStringInsideFile(std::string fileName, std::string s1, std::string s2);
};


#endif
