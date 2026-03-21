#include "PresidentialPardonForm.hpp"
#include "Bureaucrat.hpp"

//Copy constructor
PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &copy) : AForm(copy.getName(), copy.getExcGrade(), copy.getSignGrade())
{ *this = copy ; }

//Default constructor
PresidentialPardonForm::PresidentialPardonForm(void) : AForm("blabla", 150, 150)
{
	this->_target = "[target not set]";
}

//Destructor
PresidentialPardonForm::~PresidentialPardonForm(void)
{}

//= Operator overloader
PresidentialPardonForm	&PresidentialPardonForm::operator=(const PresidentialPardonForm &og)
{
	this->setSigned(og.isSigned());
	return (*this);
}

PresidentialPardonForm::PresidentialPardonForm(std::string target) : _target(target)
{

}

void PresidentialPardonForm::beSigned(Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() > 25)
		throw AForm::GradeTooLowException();
	this->setSigned(true);
}

void PresidentialPardonForm::execute(Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() > 5)
		throw AForm::GradeTooLowException();
	std::cout << this->_target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}
