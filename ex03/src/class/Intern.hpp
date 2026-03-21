#ifndef INTERN_HPP
#define INTERN_HPP
#include <iostream>

class Intern
{
	private:

	std::string _formNames[3];
	class AForm	*(*_returnForm[3])(std::string target);

	public:

	class AForm	*makeForm(std::string formName, std::string target);
	void	initFormTab();

	Intern(void);
	Intern(const Intern &copy);
	Intern &operator=(const Intern &og);
	~Intern(void);

	class FormDoesntExist : public std::exception
	{
		public:

		virtual const char *what() const throw()
		{ return ("This form does not exist"); }
	}	;
}		;

#endif
