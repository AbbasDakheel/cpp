/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/16 14:37:40 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/26 08:40:45 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/Replace.hpp"
#include "../headers/ParseInput.hpp"

int	main(int argc, char **argv) {
	
	
	ParseInput parsing;
	parsing.setNumArgs(argc - 1);
	if (!parsing.checkNumberOfArgs(parsing.getNumberArgs())) {
		return (0);
	}
	parsing.setFileName(argv[1]);
	parsing.setS1(argv[2]);
	parsing.setS2(argv[3]);
	if (parsing.checkArgsIsValid(parsing.getFileName(), parsing.getS1())) {
		Replace	replacing;
		replacing.replaceStringInsideFile(parsing.getFileName(), parsing.getS1(), parsing.getS2());
	}
	
	return  (0);
}










// #include <iostream>
// #include <fstream>

// int	main(int argc, char **argv) {
// 	if  (argc != 4) {
// 		std::cout << "incorrect number of parameters " << std::endl;
// 	} else {
// 		std::string	s1 = argv[2];
// 		std::string s2 = argv[3];
// 		std::fstream fs;
// 		std::fstream newFile;
// 		std::string	str;
// 		fs.open (argv[1], std::fstream::in);
// 		newFile.open ("newFile.txt", std::fstream::out | std::fstream::out);
// 		if (fs.is_open() && newFile.is_open()) {
// 			// open successfully
// 			while (std::getline(fs, str)) {
// 				size_t found = 0;
// 				while ((found = str.find(s1, found)) != std::string::npos) {
// 					str.erase(found, s1.length());
// 					str.insert(found, s2);
// 					found += s2.length();
// 				}
				
// 				newFile << str << std::endl;
// 			}
// 			fs.close();
// 			newFile.close();
// 		} else {
// 			// not open
// 			std::cerr << "Error opening file" << std::endl;
// 		}
// 	}
	
	
// 	return (0);
// }

