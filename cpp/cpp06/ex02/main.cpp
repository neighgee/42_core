#include "Identify.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

int main()
{
	std::srand(static_cast<unsigned int>(std::time(NULL))); //creates a random int everytime you log in

	for (int i =0; i < 10; ++i)
	{
		Base *ptr = generate();

		std::cout << "Pointer: ";
		identify(ptr);

		std::cout << "Reference: ";
		identify(*ptr);

		delete ptr;
	}
}
