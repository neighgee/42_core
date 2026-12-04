#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <stdexcept>

template <typename T>
typename T::iterator easyfind(T &container, int value)
{
	typename T::iterator iter;
	iter = std::find(container.begin(), container.end(), value); //find value using start & end of container
	if (iter == container.end()) //end is not the last element, it is after the last element
		throw std::runtime_error("Value not found"); //value cannot be found if it reaches past the end of container
	return (iter);
}

template<typename T>
typename T::const_iterator easyfind(const T &container, int value)
{
	typename T::const_iterator iter;

	iter = std::find(container.begin(), container.end(), value);

	if (iter == container.end())
		throw std::runtime_error("Value not found");
	return (iter);
}

#endif
