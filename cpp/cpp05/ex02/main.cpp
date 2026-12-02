#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
	std::cout << "\n--- Initialising employees & forms ---" << std::endl;
	Bureaucrat boss("Boss", 1);
	Bureaucrat corporateslave("Corporate Slave", 150);
	Bureaucrat manager("Manager", 100);
	ShrubberyCreationForm shrubbery("Home");
	RobotomyRequestForm robotomy("Target");
	PresidentialPardonForm pardon("John Doe");

	std::cout << "\n--- Forms: Shrubbery ---" << std::endl;
	boss.executeForm(shrubbery);
	corporateslave.signForm(shrubbery);
	manager.signForm(shrubbery);
	corporateslave.executeForm(shrubbery);
	manager.executeForm(shrubbery);

	std::cout << "\n--- Forms: Robotomy ---" << std::endl;
	manager.executeForm(robotomy);
	boss.signForm(robotomy);
	corporateslave.executeForm(robotomy);
	manager.executeForm(robotomy);

	for (int i = 0; i < 5; i++)
	{
		boss.executeForm(robotomy);
		std::cout << std::endl;
	}

	std::cout << "\n--- Forms: Presidential Pardon ---" << std::endl;
	boss.signForm(pardon);
	corporateslave.executeForm(pardon);
	manager.executeForm(pardon);
	boss.executeForm(pardon);

	std::cout << "\n--- Polymorphism test ---" << std::endl;
	AForm* form1 = new ShrubberyCreationForm("Garden");
	AForm* form2 = new RobotomyRequestForm("Robot");
	AForm* form3 = new PresidentialPardonForm("Alice");
	boss.signForm(*form1);
	boss.signForm(*form2);
	boss.signForm(*form3);

	std::cout << std::endl;
	boss.executeForm(*form1);
	boss.executeForm(*form2);
	boss.executeForm(*form3);

	std::cout << std::endl;
	delete form1;
	delete form2;
	delete form3;

	std::cout << "\n---End of main---" << std::endl;
}
