#include "Array.hpp"
#include <iostream>
#include <string>
template <typename T>
static void print_array(const std::string &label, const Array<T> &arr)
{
	std::cout << label << " (size=" << arr.size() << "): [";
	for (unsigned int i = 0; i < arr.size(); ++i)
	{
		std::cout << arr[i];
		if (i + 1 < arr.size())
			std::cout << ", ";
	}
	std::cout << "]" << std::endl;
}

int main()
{
	std::cout << "=== 1. Empty array ===" << std::endl;
	Array<int> empty;
	print_array("empty", empty);
	try
	{
		std::cout << empty[0] << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "empty[0] threw: " << e.what() << std::endl;
	}

	std::cout << "\n=== 2. Sized construction & default initialization ===" << std::endl;
	Array<int> numbers(5);
	print_array("default numbers", numbers);
	for (unsigned int i = 0; i < numbers.size(); ++i)
		numbers[i] = i * 10;
	print_array("filled numbers ", numbers);

	std::cout << "\n=== 3. Copy constructor (deep copy) ===" << std::endl;
	Array<int> copy(numbers);
	copy[1] = 999;
	print_array("numbers", numbers);
	print_array("copy   ", copy);

	std::cout << "\n=== 4. Assignment operator (deep copy) ===" << std::endl;
	Array<int> assigned;
	assigned = numbers;
	assigned[2] = 500;
	print_array("numbers ", numbers);
	print_array("assigned", assigned);

	std::cout << "\n=== 5. Const array access ===" << std::endl;
	const Array<int> constant(numbers);
	std::cout << "constant[3] = " << constant[3] << std::endl;

	std::cout << "\n=== 6. Out-of-bounds checks ===" << std::endl;
	try
	{
		std::cout << numbers[5] << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "numbers[5] threw: " << e.what() << std::endl;
	}
	try
	{
		std::cout << numbers[-1] << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "numbers[-1] threw: " << e.what() << std::endl;
	}

	std::cout << "\n=== 7. Complex type (std::string) & deep copy ===" << std::endl;
	Array<std::string> words(2);
	words[0] = "Hello";
	words[1] = "World";
	Array<std::string> wordsCopy(words);
	wordsCopy[0] = "Changed";
	print_array("words: ", words);
	print_array("wordsCopy: ", wordsCopy);

	return 0;
}
