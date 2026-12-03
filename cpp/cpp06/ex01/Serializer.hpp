#ifndef SERIALIZER_HPP
#define SERIALIZER_HPP

#include <stdint.h>
#include <iostream>
#include "Data.hpp"


class Serializer
{
	private: //to ensure not initialised
		Serializer();
		Serializer(const Serializer& other);
		Serializer& operator=(const Serializer& other);
		~Serializer();

	public:
		static uintptr_t serialize(Data* ptr); //storing an object into bytes to be able to send it over a network or save it to a file
		static Data* deserialize(uintptr_t raw); //reconstructing the original object from the serialized data
};

#endif
