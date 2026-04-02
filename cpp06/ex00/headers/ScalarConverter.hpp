#include <iostream>

class ScalarConverter
{
private:
	ScalarConverter();
	ScalarConverter(const ScalarConverter& other) = default;
	ScalarConverter& operator=(const ScalarConverter& other) = default;
	~ScalarConverter();
public:
	static	void	convert(const std::string& literal);
};

