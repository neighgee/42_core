#include "Array.hpp"
#include <iostream>
#include <string>

int main()
{
	Array<int> empty;
	std::cout	<< "Empty size: " << empty.size() << std::endl;

	std::cout << std::endl;
	Array<int> numbers(5);
	for (unsigned int i = 0; i < numbers.size(); ++i)
		std::cout << numbers[i] << std::endl; //array is {0, 0, 0, 0, 0}
	for (unsigned int i = 0; i < numbers.size(); ++i)
		numbers[i] = i * 10; //array is now (0, 10, 20, 30, 40)
	std::cout << std::endl;

	Array<int> copy(numbers);
	copy[0] = 999;
	std::cout << "Original: " << numbers[0] << std::endl;
	std::cout << "Copy: " << copy[0] << std::endl;
	std::cout << std::endl;

	Array<int> assigned;
    assigned = numbers;
    assigned[1] = 500;
    std::cout << "Original: " << numbers[1] << std::endl;
    std::cout << "Assigned: " << assigned[1] << std::endl;
	std::cout << std::endl;

    const Array<int> constant(numbers);
    std::cout << "Const read: " << constant[2] << std::endl;
    try
    {
        std::cout << numbers[5] << std::endl; //check upperbound
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
    try
    {
        std::cout << numbers[-1] << std::endl; //check out of bounds
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
	std::cout << std::endl;
	//checking if it works for string & deep copy
    Array<std::string> words(2);
    words[0] = "Hello";
    words[1] = "World";
    Array<std::string> wordsCopy(words);
    wordsCopy[0] = "Changed";
    std::cout << words[0] << std::endl;
    std::cout << wordsCopy[0] << std::endl;
	std::cout << std::endl;

    return 0;
}
