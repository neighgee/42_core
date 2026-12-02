#include "Intern.hpp"
#include "Bureaucrat.hpp"
#include <cstdlib>
#include <ctime>

int main()
{
	std::cout << "\n---Intern Tests---" << std::endl;
	std::srand(static_cast<unsigned int>(std::time(nullptr))); // Seed the random number generator
	Intern intern;
	Bureaucrat boss("Boss", 1);

	const std::string forms[4] =
	{
		"shrubbery creation",
		"robotomy request",
		"presidential pardon",
		"unknown form"
	};

	for(int i = 0; i < 4; ++i)
	{
		try
		{
			AForm* form = intern.makeForm(forms[i], "Bender");
			if (form)
			{
				std::cout << "Intern creates " << form->getName() << std::endl;
				boss.signForm(*form);
				boss.executeForm(*form);
				delete form;
				std::cout << std::endl;
			}
		}
		catch (const std::exception& e)
		{
			std::cerr << "Error: " << e.what() << std::endl;
		}
	}
	std::cout << "\n---End of main---" << std::endl;
}
