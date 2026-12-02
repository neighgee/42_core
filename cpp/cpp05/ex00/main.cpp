#include "Bureaucrat.hpp"

int main()
{
	std::cout << "\n--- Normal grades ---" << std::endl;
	Bureaucrat john("John", 5);
	std::cout << john << std::endl;

	std::cout << "\n---Incrementing grade---" << std::endl;
	john.incrementGrade();
	std::cout << john << std::endl;

	std::cout << "\n---Decrementing grade---" << std::endl;
	john.decrementGrade();
	std::cout << john << std::endl;


	std::cout << "\n--- Invalid constructor---" << std::endl;
	try
	{
		Bureaucrat invalid("Invalid", 0);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	try
	{
		Bureaucrat invalid("Invalid", 151);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}


	std::cout << "\n---Highest grade, 1---" << std::endl;
	Bureaucrat highest("Highest", 1);
	try
	{
		highest.incrementGrade();
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	std::cout << highest << std::endl;


	std::cout << "\n---Lowest grade, 150---" << std::endl;
	Bureaucrat lowest("Lowest", 150);
	try
	{
		lowest.decrementGrade();
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	std::cout << lowest << std::endl;


	std::cout << "\n---Copy & Assignment constructor---" << std::endl;
	Bureaucrat copy(lowest);
	std::cout << copy << std::endl;

	Bureaucrat assigned("Assigned", 100);
	assigned = john;
	std::cout << assigned << std::endl;

	std::cout << "\n---End of main---" << std::endl;
}
