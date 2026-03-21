#include "AForm.hpp"
#include "Bureaucrat.hpp"

//Copy constructor
AForm::AForm(const AForm &copy) : _name(copy.getName()), _excGrade(copy.getExcGrade()), _signGrade(copy.getSignGrade())
{ *this = copy ; }

//Default constructor
AForm::AForm(void) : _name("untitled"), _signed(0), _excGrade(150), _signGrade(150)
{}

AForm::AForm(std::string name, int excGrade, int signGrade) : _name(name), _signed(0), _excGrade(excGrade), _signGrade(signGrade)
{
	if (excGrade > 150 || signGrade > 150)
		throw AForm::GradeTooLowException();
	if (excGrade < 1 || signGrade < 1)
		throw AForm::GradeTooHighException();
}

//Destructor
AForm::~AForm(void)
{}

//= Operator overloader
AForm	&AForm::operator=(const AForm &og)
{
	this->_signed = og._signed;
	return (*this);
}

std::string AForm::getName() const
{ return (this->_name); }

bool	AForm::isSigned() const
{ return (this->_signed); }

void	AForm::setSigned(bool b)
{ this->_signed = b; }

int		AForm::getExcGrade() const
{ return (this->_excGrade); }

int		AForm::getSignGrade() const
{ return (this->_signGrade); }
