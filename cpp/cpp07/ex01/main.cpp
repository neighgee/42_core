#include "iter.hpp"

template <typename T>
void print (const T &val)
{
	std::cout << val << std::endl;
}

template <typename T>
void increment (T &val)
{
	++val;
}

void setTo42(int &val)
{
	val = 42;
}

int main()
{
	int numbers[] = {0 , 1, 2, 3, 4};

	iter(numbers, 5, print<int>);
	std::cout << std::endl;
	iter(numbers, 5, setTo42);
	std::cout << std::endl;
	iter(numbers, 5, print<int>);
	std::cout << std::endl;
	iter(numbers, 5, increment<int>);
	std::cout << std::endl;
	iter(numbers, 5, print<int>);
	std::cout << std::endl;

	const int constants[] = {10, 20, 30};
	iter(constants, 3, print<int>);
	std::cout << std::endl;

	std::string words[] = {
		"Hello",
		"World",
		"42"
	};
	iter (words, 3, print<std::string>);
	return (0);
}
