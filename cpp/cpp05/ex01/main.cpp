#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	std::cout << "\n--- Initialising employees & contract ---" << std::endl;
	Bureaucrat boss("Boss", 1);
	Bureaucrat corporateslave("Corporate Slave", 100);
	Bureaucrat manager("Manager", 50);
	Form contract("Contract", 75, 50);
	std::cout << boss << std::endl;
	std::cout << corporateslave << std::endl;
	std::cout << manager << std::endl;
	std::cout << contract << std::endl;

	std::cout << "\n--- Signing form ---" << std::endl;
	std::cout << contract << std::endl;
	corporateslave.signForm(contract);
	manager.signForm(contract);
	std::cout << contract << std::endl << std::endl;

	Form contract2("Contract2", 25, 50);
	std::cout << contract2 << std::endl;
	corporateslave.signForm(contract2);
	boss.signForm(contract2);
	std::cout << contract2 << std::endl;

	std::cout << "\n--- Invalid forms ---" << std::endl;
	try
	{
		Form invalid("Too High Form", 0, 50);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	try
	{
		Form invalid("Too Low Form", 151, 50);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	try
	{
		Form invalid("Too Low Execution", 50, 151);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	try
	{
		Form invalid("Too High Execution", 50, 0);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	std::cout << "\n---End of main---" << std::endl;
}
