#include "../headers/Array.hpp"
#include <stdexcept>
#include <iostream>

template <typename T>
Array<T>::Array() :_data(nullptr),  _size(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : _size(n) {
	if (_size == 0) {
		_data = nullptr;
	} else {
		_data = new T[n]();
	}
}

template <typename T>
T& Array<T>::operator[](unsigned int index) {
	if (index >= _size) {
        throw std::out_of_range("Index out of bounds");
    }
    return _data[index];
}

template <typename T>
const T& Array<T>::operator[](unsigned int index) const {
	if (index >= _size) {
        throw std::out_of_range("Index out of bounds");
    }
    return _data[index];
}

template<typename T>
unsigned int Array<T>::size() const {
	return _size;
}

template <typename T>
void Array<T>::copyArray(const Array<T>& other) {
	if (this == &other)
		return;
	
	delete[] _data;
    _size = other._size;
    if (_size == 0) {
        _data = nullptr;
    } else {
        _data = new T[_size];
        for (unsigned int i = 0; i < _size; ++i) {
            _data[i] = other._data[i];
        }
    }
}

template<typename T>
Array<T>::Array(const Array<T> &other) : _data(nullptr), _size(0) {
	copyArray(other);
}

template<typename T>
Array<T>& Array<T>::operator=(const Array<T> &other) {
	if (this != &other){
		copyArray(other);
	}
	return *this;
}

template<typename T>
Array<T>::~Array() {
	delete [] _data;
	std::cout << "destructor called." << std::endl;
}
