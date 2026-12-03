#ifndef ITER_HPP
#define ITER_HPP

#include <cstddef>
#include <iostream>
#include <string>

template <typename T, typename F>
void iter(T *array, const std::size_t len, F function)
{
	if (!array)
		return ;
	for (std::size_t i = 0; i < len; ++i)
		function(array[i]);
}

#endif
