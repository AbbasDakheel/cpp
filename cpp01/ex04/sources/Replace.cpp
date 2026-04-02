/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Replace.cpp                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/17 07:44:31 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/25 15:18:12 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/Replace.hpp"

Replace::Replace() {}
Replace::~Replace() {}

void	Replace::replaceStringInsideFile(std::string fileName, std::string s1, std::string s2) {
	std::fstream	fs;
	std::fstream	newFile;
	std::string		str;
	std::string		newFileName;
	newFileName = fileName.substr(0, fileName.length()) + ".replace";
	fs.open(fileName, std::fstream::in);
	newFile.open (newFileName, std::fstream::out);
	if (fs.is_open()) {
		while (std::getline(fs, str)) {
				size_t found = 0;
				while ((found = str.find(s1, found)) != std::string::npos) {
					str.erase(found, s1.length());
					str.insert(found, s2);
					found += s2.length();
				}
				newFile << str << std::endl;
			}
	} else {
		std::cerr << RED "Error opinning file." RESET << std::endl;
	}
	fs.close();
	newFile.close();
}