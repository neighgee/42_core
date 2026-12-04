#include "easyfind.hpp"
#include <iostream>
#include <vector>
#include <list>
#include <deque>

int main()
{
	int values[] = {10, 20, 30, 20, 40};
	std::vector<int> vec(values, values + 5);
	std::list<int> lst(values, values + 5);
	std::deque<int> deq(values, values + 5);

	try
	{
		std::vector<int>::iterator iter = easyfind(vec, 20);
		std::cout << "Vector: " << *iter << std::endl;
		std::cout << "First occurence index: " << iter - vec.begin() << std::endl;
		std::cout << "List: " << *easyfind(lst, 30) << std::endl;
		std::cout << "Deque: " << *easyfind(deq, 40) << std::endl;

		easyfind(vec, 999);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
	const std::vector<int> constant(vec);
	std::cout << "Const vector: " <<*easyfind(constant, 10) << std::endl;

	return (0);

}
