#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include <iostream>
#include "AForm.hpp"

class ShrubberyCreationForm : public AForm
{
	private:

	public:

	void beSigned(class Bureaucrat &bureaucrat);
	void beExecuted(std::string target, class Bureaucrat &bureaucrat);

	ShrubberyCreationForm(void);
	ShrubberyCreationForm(const ShrubberyCreationForm &copy);
	ShrubberyCreationForm &operator=(const ShrubberyCreationForm &og);
	~ShrubberyCreationForm(void);
}		;

#endif
