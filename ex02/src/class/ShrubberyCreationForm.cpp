#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"
#include <fstream>

//Copy constructor
ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &copy) : AForm(copy.getName(), copy.getExcGrade(), copy.getSignGrade())
{ *this = copy ; }

//Default constructor
ShrubberyCreationForm::ShrubberyCreationForm(void) : AForm("blabla", 150, 150)
{}

//Destructor
ShrubberyCreationForm::~ShrubberyCreationForm(void)
{}

//= Operator overloader
ShrubberyCreationForm	&ShrubberyCreationForm::operator=(const ShrubberyCreationForm &og)
{
	this->setSigned(og.isSigned());
	return (*this);
}

void ShrubberyCreationForm::beSigned(Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() > 145)
		throw AForm::GradeTooLowException();
	this->setSigned(true);
}

void ShrubberyCreationForm::beExecuted(std::string target, Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() > 137)
		throw AForm::GradeTooLowException();
	std::ofstream ofs((target + "_shrubbery").c_str());
	if (!ofs.is_open())
	{
		perror("ex02");
		return ;
	}
	ofs << "  .-'- -.      .-'- -." << std::endl;
	ofs << " (       )    (       )" << std::endl;
	ofs << "(  ,      )  (  ,      )" << std::endl;
	ofs << " ( \'./  .'   ( \'./  .'" << std::endl;
	ofs << "  '-| |-'      '-| |-'" << std::endl;
	ofs << "    | |          | |" << std::endl;
	ofs << ",,,,|.|,,,   ,,,,|.|,,," << std::endl;
	ofs.close();
}
