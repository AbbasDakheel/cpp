#pragma once
#include <iostream>

struct Data
{
	int value;
	std::string name;
};


class Serializer
{
private:
	Serializer();
	Serializer(const Serializer& other) = default;
	Serializer& operator=(const Serializer& other) = default;
	~Serializer();
public:
	static uintptr_t serialize(Data* ptr);
	static Data* deserialize(uintptr_t raw);
};

