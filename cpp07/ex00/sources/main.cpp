#include "../headers/whatever.hpp"
#include "../headers/color.hpp"

int main() {

	// sawp


	std::cout << BLUE "Swap templates "  RESET << std::endl;
	std::cout << MAGENTA "Swap int "  RESET << std::endl;
	int a = 1;
	int b = 2;
	::swap(a, b);
	std::cout << "a is: " << a << ", b is: " << b  << std::endl;

	std::cout << MAGENTA "Swap char "  RESET << std::endl;
	char c = 'c';
	char d = 'd';
	::swap(c, d);
	std::cout << "c is: " << c << ", d is: " << d  << std::endl;

	std::cout << MAGENTA "Swap string "  RESET << std::endl;
	std::string e = "hello";
	std::string f = "goodbye";
	::swap(e, f);
	std::cout << "e is: " << e << ", f is: " << f  << std::endl;

	std::cout << MAGENTA "Swap double "  RESET << std::endl;
	double g = 11.1;
	double h = 22.2;
	::swap(g, h);
	std::cout << "g is: " << g << ", h is: " << h  << std::endl;



	// min


	// std::cout << BLUE "Min templates "  RESET << std::endl;
	// std::cout << MAGENTA "minimum int "  RESET << std::endl;
	// int a = 10;
	// int b = 1;
	// int result1 = min(a, b);
	// std::cout << "result1 is: " << result1 << std::endl;
	// if (result1 == b) {
	// 	std::cout << "b is the minimum" << std::endl;
	// } else {
	// 	std::cout << "a is the minimum" << std::endl;
	// }
	// std::cout << MAGENTA "minimum string "  RESET << std::endl;
	// std::string c = "abc";
	// std::string d = "ab";
	// std::string result2 = ::min(c, d);
	// std::cout << "result2 is: " << result2 << std::endl;
	// if (result2 == d) {
	// 	std::cout << "d is the minimum" << std::endl;
	// } else {
	// 	std::cout << "c is the minimum" << std::endl;
	// }




	//max


	// std::cout << BLUE "Max templates "  RESET << std::endl;
	// std::cout << MAGENTA "maximum int "  RESET << std::endl;
	// int a = 1;
	// int b = 1;
	// int result1 = ::max(a,b);
	// std::cout << "result1 is: " << result1 << std::endl;
	// if (result1 == b) {
	// 	std::cout << "b is the maximum" << std::endl;
	// } else {
	// 	std::cout << "a is the maximum" << std::endl;
	// }

	// std::cout << MAGENTA "maximum char "  RESET << std::endl;
	// char c  = 'a';
	// char d = 'b';
	// char	result2 = ::max(c, d);
	// std::cout << "result2 is: " << result2 << std::endl;
	// if (result2 == d) {
	// 	std::cout << "d is the maximum" << std::endl;
	// } else {
	// 	std::cout << "c is the maximum" << std::endl;
	// }

	return 0;
}