#include "../headers/BitcoinExchange.hpp"
#include <exception>
#include <sstream>
#include <ctime>
#include <algorithm>

BitcoinExchange::BitcoinExchange() : _inputFile("") {}

BitcoinExchange::~BitcoinExchange(){}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other) {
	*this = other;
}
BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange &other) {
	if (this != &other) {
		this->_inputFile = other._inputFile;
		this->dataMap = other.dataMap;
	}
	return (*this);
}


bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

bool isValidDate(const std::string& date) {
    int year, month, day, curYear, curMonth, curDay;
    char dash1, dash2, extra;

	std::time_t t = std::time(0);
    std::tm* now = std::localtime(&t);
	curYear = now->tm_year + 1900;
	curMonth = now->tm_mon + 1;
	curDay = now->tm_mday;

    std::istringstream ss(date);
    if (!(ss >> year >> dash1 >> month >> dash2 >> day) || dash1 != '-' || dash2 != '-' || ss >> extra) {
        return false;
    }

	if (year < 2009 || year > curYear) {
        return false;
    }
    if (year == 2009 && (month < 1 || (month == 1 && day < 2))) {
        return false;
    }
    if (year == curYear && (month > curMonth || (month == curMonth && day > curDay))) {
        return false;
    }

    if (month < 1 || month > 12 || day < 1) {
        return false;
    }

	int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (month == 2 && isLeapYear(year)) {
        daysInMonth[2] = 29;
    }

    return day <= daysInMonth[month];
}

void	BitcoinExchange::createMapfromDataFile() {
	// std::string currntPath = getenv("PWD");
	// //std::cout << "currntPath is: " << currntPath << std::endl;
	// std::string pathToFile = currntPath + "/data.csv";

	std::ifstream	dataFile("./data.csv");
	if (!dataFile.is_open()){
		std::cerr << "Error: something went wrong, can't open the data.csv file!" << std::endl;
		std::exit(1);
	}
	std::string	line;
	getline(dataFile, line);
	while(getline(dataFile, line)) {
		std::istringstream asInputStream(line);
		std::string word;
		std::string	dateSection;
		double priceSection;
		int i = 0;
		while(getline(asInputStream, word, ',')) {
			++i;
			if (i == 1)
				dateSection = word;
			if (i == 2) {
				try{
					priceSection = std::stod(word);
				} catch (const std::out_of_range &e) {
					std::cerr << "Error: conversion failed!" << line << std::endl;
				}
				dataMap[dateSection] = priceSection;
			}
		}
	}
}


std::string decreaseDate(const std::string& date) {
    int year, month, day;
    char dash1, dash2;
	std::string strDate , strMonth, strDay;
	int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    std::istringstream ss(date);
    (ss >> year >> dash1 >> month >> dash2 >> day);

	--day;
	if (day == 0) {
		--month;
		if (month == 0) {
			--year;
			month = 12;
		}
		if (month == 2 && isLeapYear(year)) {
			daysInMonth[2] = 29;
		}
		day = daysInMonth[month];
	}

	strMonth = (month < 10 ? "0" : "") + std::to_string(month);
	strDay = (day < 10 ? "0" : "") + std::to_string(day);
	strDate = std::to_string(year) + "-" + strMonth + "-" + strDay;

	return (strDate);
}

double	BitcoinExchange::findDateReturnPrice(std::string date) {
	std::string newDate;
	if (dataMap.empty()) {
		 std::cerr << "Error: data.csv file is empty!" << std::endl;
    	return -1;
	}
	while (1) {
		auto it = dataMap.find(date);
		if(it != dataMap.end() ) {
			return (it->second);
		} else {
			newDate = decreaseDate(date);
			date = newDate;
		}
	}
}

void	BitcoinExchange::printAmountForDate(std::string date, std::string dollar) {
	double bit = findDateReturnPrice(date);
	if (bit == -1) {
		return ;
	}
	double amount;
	try {
		double doll = std::stod(dollar);
		amount = bit * doll;
	} catch (const std::out_of_range& e) {
		std::cerr << "Error: conversion failed! can't convert the (" << dollar << ") to double." << std::endl;
	}
	std::cout << date << " => " << dollar << " = " << amount << std::endl;
}

void	BitcoinExchange::validateDateDollar(std::string date, std::string dollar) {
	double	num;
	try{
		num = std::stod(dollar);
	} catch (const std::out_of_range& e) {
		std::cerr << "Error: number too large." << std::endl;
		return;
	} catch (const std::invalid_argument& e) {
   		std::cerr << "Error: invalid number format." << std::endl;
    	return;
	}
	if (num > 1000) {
		std::cerr << "Error: number too large." << std::endl;
	} else if (num < 0) {
		std::cerr << "Error: not a positive number." << std::endl;
	} else {
		if (!isValidDate(date)){
			std::cerr << "Error: incorrect date => " << date << std::endl;
		} else {
			printAmountForDate(date, dollar);
		}
	}
}


BitcoinExchange::BitcoinExchange(std::string inputFile) : _inputFile(inputFile) {
	std::ifstream inFile(inputFile);
	if (!inFile.is_open()) {
		std::cerr << "Error: can't open the input file!"<< std::endl;
		std::exit(1);
	}
	createMapfromDataFile();
	std::string line;
	getline(inFile, line);
	while (getline(inFile, line)) {
		std::size_t pipePos = line.find('|');
		
		if (pipePos == std::string::npos) {
			std::cerr << "Error: bad input (missing '|') => " << line << std::endl;
			continue;
		}
		if (pipePos == 0 || pipePos == line.length() - 1 || line[pipePos - 1] != ' ' || line[pipePos + 1] != ' ') {
			std::cerr << "Error: bad input (incorrect spacing around '|') => " << line << std::endl;
			continue;
		}
		std::string date = line.substr(0, pipePos - 1);
		std::string dollar = line.substr(pipePos + 2);
		if (std::any_of(date.begin(), date.end(), [](unsigned char c) {return (std::isspace(c));}) || 
			std::any_of(dollar.begin(), dollar.end(), [](unsigned char c) {return (std::isspace(c));})) {
				std::cerr << "Error: bad input (whitespace) => " << line << std::endl;
				continue;
		}

		//std::cout << "date is: (" << date << ")" << std::endl;
		validateDateDollar(date, dollar);
	}
}