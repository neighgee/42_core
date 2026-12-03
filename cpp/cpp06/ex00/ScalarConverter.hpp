#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <string>
#include <iostream>
#include <iomanip>
#include <limits> //provide numeric limits for numerical data types
#include <cstdlib>
#include <cctype> //classify & transform characters
#include <cmath>
#include <cfloat> //6-7 decimal digits for float and double
#include <cerrno>
#include <climits>


class ScalarConverter
{
	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter& other);
		ScalarConverter& operator=(const ScalarConverter& other);
		virtual ~ScalarConverter();
	public:
		static void convert(const std::string& literal);
};

#endif
