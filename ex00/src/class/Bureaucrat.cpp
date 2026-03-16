#include "Bureaucrat.hpp"

//Copy constructor
Bureaucrat::Bureaucrat(const Bureaucrat &copy) : _name(copy.getName())
{ *this = copy ; }

Bureaucrat::Bureaucrat(std::string name, int grade) : _name(name), _grade(grade)
{
	if (grade > 150)
		throw Bureaucrat::GradeTooLowException();
	if (grade < 1)
		throw Bureaucrat::GradeTooHighException();
	std::cout << "-- created\n" << *this << "\n--\n\n";
}

//Default constructor
Bureaucrat::Bureaucrat(void) : _name("John Doe"), _grade(150)
{
	std::cout << "-- created default bureaucrat\n" << *this << "\n--\n\n";
}

//Destructor
Bureaucrat::~Bureaucrat(void)
{}

//= Operator overloader
Bureaucrat	&Bureaucrat::operator=(const Bureaucrat &og)
{
	this->_grade = og._grade;
	return (*this);
}

int	Bureaucrat::getGrade(void) const
{ return (this->_grade); }

std::string	Bureaucrat::getName(void) const
{ return (this->_name); }

void	Bureaucrat::increaseGrade(void)
{
	if (this->_grade == 1)
		throw Bureaucrat::GradeTooHighException();
	this->_grade--;
}

void	Bureaucrat::lowerGrade(void)
{
	if (this->_grade == 150)
		throw Bureaucrat::GradeTooLowException();
	this->_grade++;
}

std::ostream &operator<<(std::ostream &os, const Bureaucrat bureaucrat)
{
	os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade() << "."; 
	return (os);
}