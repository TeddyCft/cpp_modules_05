#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include <iostream>
#include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
	private:

	public:

	void beSigned(class Bureaucrat &bureaucrat);
	void beExecuted(std::string target, class Bureaucrat &bureaucrat);

	PresidentialPardonForm(void);
	PresidentialPardonForm(const PresidentialPardonForm &copy);
	PresidentialPardonForm &operator=(const PresidentialPardonForm &og);
	~PresidentialPardonForm(void);
}		;

#endif
