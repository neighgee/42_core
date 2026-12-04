#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <stdexcept>

class Span
{
	private:
		unsigned int _capacity;
		std::vector<int> _numbers;
	public:
		Span();
		Span(unsigned int n);
		Span(const Span &other);
		Span &operator=(const Span &other);
		~Span();

	void addNumber(int number);

	unsigned int shortestSpan() const;
	unsigned int longestSpan() const;

	template<typename Iterator>
	void addNumbers(Iterator first, Iterator last)
	{
		std::vector<int> incoming(first,last);
		if (incoming.size() > _capacity - _numbers.size())
			throw std::runtime_error("Span is full");

		_numbers.insert(_numbers.end(), incoming.begin(), incoming.end());
	}
};

#endif
