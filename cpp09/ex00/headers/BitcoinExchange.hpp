#pragma once 
#include <iostream>
#include <fstream>
#include <map>

class BitcoinExchange
{
private:
	BitcoinExchange();
	std::string _inputFile;
	std::map<std::string , double> dataMap;
public:
	
	BitcoinExchange(std::string inputFile);
	~BitcoinExchange();
	BitcoinExchange(const BitcoinExchange &other);
	BitcoinExchange& operator=(const BitcoinExchange &other);
	void	createMapfromDataFile();
	double	findDateReturnPrice(std::string date);
	void	printAmountForDate(std::string date, std::string dollar);
	void	validateDateDollar(std::string date, std::string dollar);

};

// void	validateDateDollar(std::string date, std::string dollar);
// void	printAmountForDate(std::string date, std::string dollar);

// std::string decreaseDate(const std::string& date);

// bool isValidDate(const std::string& date);
// bool isLeapYear(int year);


