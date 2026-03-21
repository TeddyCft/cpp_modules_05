#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include <iostream>
#include "AForm.hpp"

class ShrubberyCreationForm : public AForm
{
	private:

	std::string	_target;
	
	public:

	void beSigned(class Bureaucrat &bureaucrat);
	void execute(class Bureaucrat &bureaucrat);

	ShrubberyCreationForm(std::string target);
	ShrubberyCreationForm(void);
	ShrubberyCreationForm(const ShrubberyCreationForm &copy);
	ShrubberyCreationForm &operator=(const ShrubberyCreationForm &og);
	~ShrubberyCreationForm(void);
}		;

#endif
