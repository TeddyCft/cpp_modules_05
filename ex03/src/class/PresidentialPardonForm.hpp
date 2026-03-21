#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include <iostream>
#include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
	private:

	std::string	_target;

	public:

	void beSigned(class Bureaucrat &bureaucrat);
	void execute(class Bureaucrat &bureaucrat);

	PresidentialPardonForm(std::string target);
	PresidentialPardonForm(void);
	PresidentialPardonForm(const PresidentialPardonForm &copy);
	PresidentialPardonForm &operator=(const PresidentialPardonForm &og);
	~PresidentialPardonForm(void);
}		;

#endif
