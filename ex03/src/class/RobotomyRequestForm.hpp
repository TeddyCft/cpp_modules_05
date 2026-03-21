#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include <iostream>
#include "AForm.hpp"

class RobotomyRequestForm : public AForm
{
	private:

	std::string	_target;
	
	public:

	void beSigned(class Bureaucrat &bureaucrat);
	void execute(class Bureaucrat &bureaucrat);

	RobotomyRequestForm(std::string target);
	RobotomyRequestForm(void);
	RobotomyRequestForm(const RobotomyRequestForm &copy);
	RobotomyRequestForm &operator=(const RobotomyRequestForm &og);
	~RobotomyRequestForm(void);
}		;

#endif
