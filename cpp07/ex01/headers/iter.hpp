#pragma once
#include <iostream>

template <typename T>
void iter(T *array, size_t size, void (*f)(T&)) {
	if (size == 0 || array == nullptr || f == nullptr)
	{
		std::cout << "invalid input." << std::endl;
		return;
	}
	for (size_t i = 0; i < size; i++) {
		f (array[i]);
	}
}