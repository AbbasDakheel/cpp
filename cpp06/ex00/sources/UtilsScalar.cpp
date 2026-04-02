#include "../headers/UtilsScalar.hpp"

bool	dotFound(const std::string& s) {
	size_t found =  s.find('.');
	return found != std::string::npos;
}

bool	dORf(const std::string& s) {
	int dotCount = 0;
	size_t size = s.size();
    for (size_t i = 0; i < size; ++i) {
		//std::cout << "i is : " << i << std::endl;
        if (s[i] == '.') {
			if (++dotCount > 1)
				return false;
			if (i + 1 == size || !isdigit(s[i + 1]))
				return false;
        } else if (!isdigit(s[i])) {
			if ((i == size - 1 && (s[size - 1] == 'f')) || (i == 0 && s[0] == '-'))
				continue;
			return false;
		}
    }
    return true;
}

bool	isNum(const std::string& s) {
	if (s.empty())
		return false;
	size_t i = 0;
    if (s[0] == '-' || s[0] == '+') {
        i = 1;
    }
	for(; i < s.size(); ++i)
	{
		if (!isdigit(s[i])) {
			return false;
		} 
	}
	return true;
}

bool	isPseudo(std::string str) {
	std::string array[] = {"nan", "nanf", "+inf", "-inf", "-inff", "+inff"};
	int size = sizeof(array)/sizeof(array[0]);
	//std::cout << "array size are: " << size << std::endl;
	for (int i = 0; i < size; i++) {
		if (str.compare(array[i]) == 0) {
			//std::cout << "true" << std::endl;
			return true;
		}
	}
	return false;
}