#include "../headers/CheckDisplay.hpp"
#include <cctype>
#include <iomanip>
#include <limits>

void	checkIntLimit(double d) {
	if (d > std::numeric_limits<int>::min() && d < std::numeric_limits<int>::max()) {
		std::cout << "int: " << static_cast<int>(d) << std::endl;
	} else {
		std::cout << "int: impossible" << std::endl;
	}
}


void display(float f) {
    std::cout << "float: ";
    if (f - static_cast<int>(f) == 0) {
        std::cout << std::fixed << std::setprecision(1) << f << "f" << std::endl;
    } else {
        std::cout << f << "f" << std::endl;
    }
}

void display(double d) {
    std::cout << "double: ";
    if (d - static_cast<int>(d) == 0) {
        std::cout << std::fixed << std::setprecision(1) << d << std::endl;
    } else {
        std::cout << d << std::endl;
    }
}

void	checkFloatLimit(double d) {
	if (d >= std::numeric_limits<float>::min() && d <= std::numeric_limits<float>::max()) {
		display(static_cast<float>(d));
	} else {
		std::cout << "float: impossible" << std::endl;
	}
}

void	checkAndDisplayChar(double d) {
	if (d > std::numeric_limits<char>::min() && d < std::numeric_limits<char>::max() && isprint(d)) {
		std::cout << "char: '" << static_cast<char>(d) << "'" << std::endl;
	} else if (d > std::numeric_limits<char>::min() && d < std::numeric_limits<char>::max() && !isprint(d)) {
		std::cout << "char: Non  displayble" << std::endl;
	} else {
		std::cout << "char: impossible" << std::endl;
	}
}