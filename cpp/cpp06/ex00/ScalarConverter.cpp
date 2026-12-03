#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
}

ScalarConverter::ScalarConverter(const ScalarConverter& other)
{
	(void)other;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other)
{
	(void)other;
	return *this;
}

ScalarConverter::~ScalarConverter()
{
}
//printing the message when the conversion is impossible
static void print_msg()
{
	std::cout	<< "char: impossible\n"
				<< "int: impossible\n"
				<< "float: impossible\n"
				<< "double: impossible\n";
}

//checking for special cases like nan, +inf, -inf
static bool show_impossible(const std::string& s)
{
	std::string value;

	if (s == "nan" || s == "nanf")
		value = "nan";
	else if (s == "+inf" || s == "+inff")
		value = "+inf";
	else if (s == "-inf" || s == "-inff")
		value = "-inf";
	else
		return false;
	std::cout << "char: impossible\n"
			  << "int: impossible\n"
			  << "float: " << value << "f\n"
			  << "double: " << value << "\n";
	return true;
}

//checking if the input can be converted to a valid number (int, float, or double)
static bool validNum(const std::string& s)
{
	std::string::size_type i = 0;
	bool digit = false;
	if (s.empty())
		return false;
	if (s[i] == '+' || s[i] == '-')
		++i;
	while (i < s.size() && std::isdigit(static_cast<unsigned char>(s[i])))
	{
		digit = true;
		++i;
	}
	if (i < s.size() && s[i] == '.')
	{
		++i;
		while (i < s.size() && std::isdigit(static_cast<unsigned char>(s[i])))
		{
			digit = true;
			++i;
		}
	}
	if (!digit)
		return false;
	if (i < s.size() && (s[i] == 'e' || s[i] == 'E'))
	{
		++i;
		if (i < s.size() && (s[i] == '+' || s[i] == '-'))
			++i;
		bool exp_digit = false;
		while (i < s.size() && std::isdigit(static_cast<unsigned char>(s[i])))
		{
			exp_digit = true;
			++i;
		}
		if (!exp_digit)
			return false;
	}
	return (i == s.size());
}

//printing the char representation of the value, if possible
static void print_char(double value)
{
	std::cout << "char: ";
	double truncated = value < 0 ? std::ceil(value) : std::floor(value);
	if (truncated < CHAR_MIN || truncated > CHAR_MAX)
	{
		std::cout << "impossible\n";
		return;
	}
	char c = static_cast<char>(value);
	if (std::isprint(static_cast<unsigned char>(c)))
		std::cout << "'" << c << "'\n";
	else
		std::cout << "Non displayable\n";
}
//printing the int representation of the value, if possible
static void print_int(double value)
{
	std::cout << "int: ";
	double truncated = value < 0 ? std::ceil(value) : std::floor(value); //ceil rounds up to nearest int, floor rounds down to nearest int
	if (truncated < INT_MIN || truncated > INT_MAX)
	{
		std::cout << "impossible\n";
		return;
	}
	else
		std::cout << static_cast<int>(value) << "\n";
}
//printing the float representation of the value, if possible
static void print_float(double value)
{
	std::cout << "float: ";
	if (value < -FLT_MAX || value > FLT_MAX)
	{
		std::cout << "impossible\n";
		return;
	}
	float f = static_cast<float>(value);
	if (f == std::floor(f) && f >= -FLT_MAX && f <= FLT_MAX)
		std::cout << std::fixed << std::setprecision(1);
	else
		std::cout << std::scientific << std::setprecision(6);
	if (f != std::floor(f) && std::fabs(f)>= 0.0001f && std::fabs(f) < 1000000.0f)
	{
		std::cout.unsetf(std::ios::floatfield);
		std::cout << std::setprecision(7);
	}
	std::cout << f << "f\n";
	std::cout.unsetf(std::ios::floatfield);
}
//printing the double representation of the value, if possible
static void print_double(double value)
{
	std::cout << "double: ";
	if (value == std::floor(value) && value >= -DBL_MAX && value <= DBL_MAX)
		std::cout << std::fixed << std::setprecision(1);
	else if (std::fabs(value) >= 0.0001 && std::fabs(value) < 1000000.0)
	{
		std::cout.unsetf(std::ios::floatfield);
		std::cout << std::setprecision(15);
	}
	else
		std::cout << std::scientific << std::setprecision(15);
	std::cout << value << "\n";
	std::cout.unsetf(std::ios::floatfield);
}

//converting the input literal to char, int, float, and double representations
void ScalarConverter::convert(const std::string& literal)
{
	if (show_impossible(literal)) //special cases like nan, +inf, -inf are handled separately
		return;
	double value;
	if (literal.size() == 1 && !std::isdigit(static_cast<unsigned char>(literal[0]))) //if the input is a single non-digit character, convert it to its ASCII value
		value = static_cast<double>(literal[0]);
	else if (literal.size() == 3 && literal[0] == '\'' && literal[2] == '\'') //if the input is a single character enclosed in single quotes, convert it to its ASCII value
		value = static_cast<double>(literal[1]);
	else //otherwise, try to convert the input to a number (int, float, or double)
	{
		std::string numStr = literal;
		bool isfloat = false;
		if (!numStr.empty() && numStr[numStr.size() - 1] == 'f')
		{
			isfloat = true;
			numStr.erase(numStr.size() - 1);
		}
		if (!validNum(numStr))
		{
			print_msg();
			return;
		}
		bool isdouble = numStr.find_first_of(".eE") != std::string::npos;
		if (isfloat && !isdouble)
		{
			print_msg();
			return;
		}
		char *end = NULL;
		errno = 0;
		if (isfloat)
		{
			double d = std::strtod(numStr.c_str(), &end);
			if (errno == ERANGE || *end != '\0' || d < -FLT_MAX || d > FLT_MAX)
			{
				print_msg();
				return;
			}
			float f = static_cast<float>(d);
			value = static_cast<double>(f);
		}
		else if (isdouble)
		{
			value = std::strtod(numStr.c_str(), &end);
			if (errno == ERANGE || *end != '\0')
			{
				print_msg();
				return;
			}
		}
		else
		{
			long l = std::strtol(numStr.c_str(), &end, 10);
			if (errno == ERANGE || *end != '\0' || l < INT_MIN || l > INT_MAX)
			{
				print_msg();
				return;
			}
			int integer = static_cast<int>(l);
			value = static_cast<double>(integer);
		}
	}
	//printing the converted values
	print_char(value);
	print_int(value);
	print_float(value);
	print_double(value);
}
