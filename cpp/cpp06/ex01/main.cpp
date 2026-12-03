#include "Serializer.hpp"

int main()
{
	Data data;
	data.ID = 42;
	data.name = "Student";

	Data* dataPtr = &data;
	uintptr_t raw = Serializer::serialize(dataPtr); //uintptr_t writes the numerical value of memory address, usually a 64-bit/32-bit integer
	Data* deserializedPtr = Serializer::deserialize(raw);

	std::cout << "Original address: " << dataPtr << std::endl;
	std::cout << "Serialized value: " << raw << std::endl;
	std::cout << "Deserialized address: " << deserializedPtr << std::endl;
	std::cout<< "Same pointer: " << (dataPtr == deserializedPtr ? "yes" : "no") << std::endl;
	std::cout << "Deserialized Data ID: " << deserializedPtr->ID << std::endl;
	std::cout << "Deserialized Data name: " << deserializedPtr->name << std::endl;
	deserializedPtr->ID = 100;

	std::cout << "After Changing ID, ID: " << data.ID << std::endl;
}
