#ifndef	INTERN_HPP
#define	INTERN_HPP

#include "AForm.hpp"
#include <string>

class Intern
{
	private:
		AForm* createShrubberyCreationForm(const std::string& target);
		AForm* createRobotomyRequestForm(const std::string& target);
		AForm* createPresidentialPardonForm(const std::string& target);
	public:
		Intern();
		Intern(const Intern& other);
		Intern& operator=(const Intern& other);
		virtual ~Intern();

		AForm* makeForm(const std::string& name, const std::string& target);

		class FormNotFoundException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};
};

#endif
