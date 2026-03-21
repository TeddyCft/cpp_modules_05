#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include <iostream>
#include "AForm.hpp"

class RobotomyRequestForm : public AForm
{
	private:

	public:

	void beSigned(class Bureaucrat &bureaucrat);
	void beExecuted(std::string target, class Bureaucrat &bureaucrat);

	RobotomyRequestForm(void);
	RobotomyRequestForm(const RobotomyRequestForm &copy);
	RobotomyRequestForm &operator=(const RobotomyRequestForm &og);
	~RobotomyRequestForm(void);
}		;

#endif
