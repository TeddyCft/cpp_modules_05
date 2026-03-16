#include "Form.hpp"
#include "Bureaucrat.hpp"

//Copy constructor
Form::Form(const Form &copy) : _name(copy.getName()), _excGrade(copy.getExcGrade()), _signGrade(copy.getSignGrade())
{ *this = copy ; }

//Default constructor
Form::Form(void) : _name("untitled"), _signed(0), _excGrade(150), _signGrade(150)
{}

Form::Form(std::string name, int excGrade, int signGrade) : _name(name), _signed(0), _excGrade(excGrade), _signGrade(signGrade)
{
	if (excGrade > 150 || signGrade > 150)
		throw Form::GradeTooLowException();
	if (excGrade < 1 || signGrade < 1)
		throw Form::GradeTooHighException();
}

//Destructor
Form::~Form(void)
{}

//= Operator overloader
Form	&Form::operator=(const Form &og)
{
	this->_signed = og._signed;
	return (*this);
}

std::string Form::getName() const
{ return (this->_name); }

bool	Form::isSigned() const
{ return (this->_signed); }

int		Form::getExcGrade() const
{ return (this->_excGrade); }

int		Form::getSignGrade() const
{ return (this->_signGrade); }


void	Form::beSigned(Bureaucrat bureaucrat)
{
	if (bureaucrat.getGrade() > this->_signGrade)
		throw Form::GradeTooLowException();
	this->_signed = 1;
}
