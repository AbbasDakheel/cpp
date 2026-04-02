
#include "../headers/ScalarConverter.hpp"
#include "../headers/CheckDisplay.hpp"
#include "../headers/UtilsScalar.hpp"
#include <cctype>
#include <iomanip>
#include <limits>

ScalarConverter::ScalarConverter() {}
ScalarConverter::~ScalarConverter() { }

void	handleInt(const std::string& literal) {
	try {
		int	i = std::stoi(literal);
		checkAndDisplayChar(std::stod(literal));
		std::cout << "int: " << i << std::endl;
		float f = static_cast<float>(i);
		double d = static_cast<double>(i);
		display(f);
		display(d);

	}  catch (const std::out_of_range& e) {
        std::cout << "Conversion failed: out of range" << std::endl;
    } catch(const std::exception& e) {
		std::cout << "Conversion failed: " << e.what() << std::endl;
	}
}

void	handleChar(const std::string& literal) {
	char c = literal[0];
	if (!isprint(c)) {
		std::cout << "char: Non displayable" << std::endl;
	} else {
		std::cout << "char: '" << c << "'" << std::endl;
	}
	std::cout << "int: " << static_cast<int>(c) << std::endl;
	std::cout << "float: " << static_cast<float>(c) << ".0f" << std::endl;
	std::cout << "double: " << static_cast<double>(c) << ".0" << std::endl;
}

void	handlePseudo(int i, std::string literal) {
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	if (i == 1) {
		std::cout << "float: " << literal << std::endl;
        std::cout << "double: " << literal.substr(0, literal.size() - 1) << std::endl;
	} else {
		std::cout << "float: " << literal << "f" << std::endl;
        std::cout << "double: " << literal << std::endl;
	}
}


void	handleFloat(const std::string& literal) {
	if (isPseudo(literal) == true) {
		handlePseudo(1, literal);
		return ;
	}
	try {
		float f = std::stof(literal);
		double d = static_cast<double>(f);
		checkAndDisplayChar(std::stod(literal));
		checkIntLimit(d);
		display(f);
		display(d);
	} catch (const std::out_of_range& e) {
        std::cout << "Conversion failed: out of range" << std::endl;
    } catch (const std::exception& e) {
		std::cout << "Conversion failed: " << e.what() << std::endl;
	}
}

void	handleDouble(const std::string& literal) {
	if (isPseudo(literal) == true) {
		handlePseudo(2, literal);
		return;
	}
	try {
		double	d = std::stod(literal);
		checkAndDisplayChar(std::stod(literal));
		checkIntLimit(d);
		checkFloatLimit(d);
		display(d);
	}  catch (const std::out_of_range& e) {
        std::cout << "Conversion failed: out of range" << std::endl;
    } catch (const std::exception& e) {
		std::cout << "Conversion failed: " << e.what() << std::endl;
	}

}

static int	detectType(const std::string& s) {
	size_t size = s.size();
	if (size == 1 && !isdigit(s[0]))
	{
		// char
		return 1;
	} else if (s == "nanf" || s == "+inff" || s == "-inff") {
		// float
		return 2;
	}  else if (dotFound(s) && dORf(s) && s[size - 1] == 'f') {
		// float
		return 2;
	} else if (s == "nan" || s == "+inf" || s == "-inf") {
		// doubble
		return 3;
	} else if (dotFound(s) && dORf(s)) {
		// double
		return 3;
	} else if (isNum(s)) {
		// int
		return 4;
	} else {
		// invalid type
		return 5;
	}
}

void	ScalarConverter::convert(const std::string& literal) {
	int	type = detectType(literal);
	switch (type)
	{
	case 1: 
		handleChar(literal);
		break;
	case 2: 
		handleFloat(literal);
		break;
	case 3: 
		handleDouble(literal);
		break;
	case 4: 
		handleInt(literal);
		break;
	default:
		std::cout << "Invalid input." << std::endl;
		break;
	}
}