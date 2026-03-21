#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

//= Operator overloader
Intern	&Intern::operator=(const Intern &og)
{
	for (int i = 0; i < 3; i++)
	{
		this->_returnForm[i] = og._returnForm[i];
		this->_formNames[i] = og._formNames[i];
	}
	return (*this);
}

//Copy constructor
Intern::Intern(const Intern &copy)
{ *this = copy ; }

//Default constructor
Intern::Intern(void)// : args(0), ...
{
	this->initFormTab();
}

//Destructor
Intern::~Intern(void)
{}

AForm *returnPresidentialPardon(std::string target)
{
	AForm *ret = new PresidentialPardonForm(target);
	return (ret);
}

AForm *returnRobotomyRequest(std::string target)
{
	AForm *ret = new RobotomyRequestForm(target);
	return (ret);
}

AForm *returnShrubberyCreation(std::string target)
{
	AForm *ret = new ShrubberyCreationForm(target);
	return (ret);
}

void Intern::initFormTab()
{
	this->_formNames[0] = "presidential pardon";
	this->_returnForm[0] = returnPresidentialPardon;
	this->_formNames[1] = "robotomy request";
	this->_returnForm[1] = returnRobotomyRequest;
	this->_formNames[2] = "shrubberry creation";
	this->_returnForm[2] = returnShrubberyCreation;
}

AForm *Intern::makeForm(std::string formName, std::string target)
{
	for (int i = 0; i < 3; i++)
	{
		if (formName == this->_formNames[i])
		{
			std::cout << "Intern creates " << formName << std::endl;
			return (this->_returnForm[i](target));
		}
	}
	std::cerr << "Intern could not create " << formName << std::endl;
	return (NULL);
}