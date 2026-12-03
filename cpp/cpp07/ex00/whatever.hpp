#ifndef WHATEVER_HPP
#define WHATEVER_HPP

//any function after is a blueprint with parameters T (a placeholder type)
// you can write template <class T> or sth else
template <typename T>
void swap(T &a, T &b)
{
	T temp = a;
	a = b;
	b = temp;
}

template <typename T>
const T &min(const T &a, const T &b)
{
	return (a < b) ? a : b;
}

template <typename T>
const T &max(const T &a, const T &b)
{
	return (a > b) ? a : b;
}

#endif
