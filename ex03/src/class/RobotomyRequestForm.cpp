#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"
#include <cstdlib>

//Copy constructor
RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &copy) : AForm(copy.getName(), copy.getExcGrade(), copy.getSignGrade())
{ *this = copy ; }

//Default constructor
RobotomyRequestForm::RobotomyRequestForm(void) : AForm("blabla", 150, 150)
{
	this->_target = "[target not set]";
}

//Destructor
RobotomyRequestForm::~RobotomyRequestForm(void)
{}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : _target(target)
{
	
}

//= Operator overloader
RobotomyRequestForm	&RobotomyRequestForm::operator=(const RobotomyRequestForm &og)
{
	this->setSigned(og.isSigned());
	return (*this);
}

void RobotomyRequestForm::beSigned(Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() > 72)
		throw AForm::GradeTooLowException();
	this->setSigned(true);
}

void RobotomyRequestForm::execute(Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() > 45)
		throw AForm::GradeTooLowException();
	std::cout << "zzzZZZRRRRRRrrRRrrRRrrRRrRRRRrRRRRRZZZZZzzzzzz" << std::endl;
	std::cout << "This robotomy on " << this->_target;
	
	if (std::rand() % 2 != 0)
		std::cout << " is a success !" << std::endl;
	else
		std::cout << " failed poorly..." << std::endl;
}
