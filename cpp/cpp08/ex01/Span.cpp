#include "Span.hpp"
#include <algorithm>
#include <limits>

Span::Span(): _capacity(0)
{
}

Span::Span(unsigned int n): _capacity(n)
{
}

Span::Span(const Span &other): _capacity(other._capacity), _numbers(other._numbers)
{
}

Span &Span::operator=(const Span &other)
{
	if (this != &other)
	{
		_numbers = other._numbers;
		_capacity = other._capacity;
	}
	return *this;
}

Span::~Span()
{
}

void Span::addNumber(int number)
{
	if (_numbers.size() >= _capacity)
		throw std::runtime_error("Span is full");
	_numbers.push_back(number);
}

unsigned int Span::shortestSpan() const
{
	if (_numbers.size() < 2)
		throw std::runtime_error("Not enough numbers");
	std::vector<int> sorted (_numbers);
	std::sort(sorted.begin(), sorted.end());

	unsigned int shortest = std::numeric_limits<unsigned int>::max();
	for (std::size_t i = 1; i < sorted.size(); ++i)
	{
		unsigned int difference = static_cast <unsigned int>(sorted[i]) - static_cast<unsigned int>(sorted[i - 1]);
		shortest = std::min(shortest, difference);
	}
	return (shortest);
}

unsigned int Span::longestSpan() const
{
	if (_numbers.size() < 2)
		throw std::runtime_error("Not enough numbers");
	int minimum = *std::min_element(_numbers.begin(), _numbers.end());
	int maximum = *std::max_element(_numbers.begin(), _numbers.end());

	return static_cast<unsigned int>(maximum) - static_cast<unsigned int>(minimum);
}
