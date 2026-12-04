#include <iostream>
#include <climits>
#include "Span.hpp"

int main()
{
	Span sp = Span(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
	return 0;
}

// int main()
// {
// 	Span sp(5);
// 	sp.addNumber(6);
// 	sp.addNumber(3);
// 	sp.addNumber(17);
// 	sp.addNumber(9);
// 	sp.addNumber(11);
// 	std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
// 	std::cout << "Longest: " << sp.longestSpan() << std::endl;
// 	try
// 	{
// 		sp.addNumber(42);
// 	}
// 	catch(const std::exception& e)
// 	{
// 		std::cerr << e.what() << std::endl;
// 	}
// 	std::cout << std::endl;

// 	Span large(10000);
// 	std::vector<int> values;
// 	for (int i = 0; i < 10000; ++i)
// 		values.push_back(i);
// 	large.addNumbers(values.begin(), values.end());
// 	std::cout << "Large shortest: " << large.shortestSpan() << std::endl;
// 	std::cout << "Large longest: " << large.longestSpan() << std::endl;
// 	std::cout << std::endl;

// 	Span extremes(2);
// 	extremes.addNumber(INT_MIN);
// 	extremes.addNumber(INT_MAX);
// 	std::cout << "Extreme span: " << extremes.longestSpan() << std::endl;
// 	std::cout << std::endl;

// 	Span duplicates(2);
// 	duplicates.addNumber(42);
// 	duplicates.addNumber(42);
// 	std::cout << "Duplicate span: " << duplicates.shortestSpan() << std::endl;
// 	std::cout << std::endl;

// 	try
// 	{
// 		Span empty(5);
// 		empty.shortestSpan();
// 	}
// 	catch(const std::exception& e)
// 	{
// 		std::cerr << e.what() << std::endl;
// 	}

// 	return (0);

// }
