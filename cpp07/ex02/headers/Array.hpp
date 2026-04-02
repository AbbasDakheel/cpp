#pragma once

template <typename T>
class Array
{
private:
	T *_data;
	unsigned int _size;
public:
	Array();
	Array(unsigned int n);
	Array<T>& operator=(const Array<T> &other);
	Array(const Array<T> &other);
	~Array();
	unsigned int size() const;
	T& operator[](unsigned int index);
    const T& operator[](unsigned int index) const;
    void copyArray(const Array<T>& other);
};

#include "../sources/Array.tpp"
