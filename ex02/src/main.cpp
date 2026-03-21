#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include <iostream>


void	checkPardon(Bureaucrat &marvin, Bureaucrat &chad)
{
	AForm *pardonMe = new PresidentialPardonForm();

	try
	{
		std::cout << "can Chad ask me to be pardonned ?" << std::endl;
		pardonMe->beExecuted("Tedz", chad);
		std::cout << "can Marvin ask me to be pardonned ?" << std::endl;
		pardonMe->beExecuted("Tedz", marvin);
	}
	catch(const AForm::GradeTooLowException& e)
	{
		std::cerr << e.what() << '\n';
	}
	delete (pardonMe);
	return ;
}

void	checkRobotomy(Bureaucrat &marvin, Bureaucrat &chad)
{
	AForm *robotomizeMe = new RobotomyRequestForm();

	try
	{
		std::cout << "can Chad ask me to be robotomized ?" << std::endl;
		for (int i = 0; i < 5; i++)
			robotomizeMe->beExecuted("Tedz", chad);
		std::cout << "can Marvin ask me to be robotomized ?" << std::endl;
		robotomizeMe->beExecuted("Tedz", marvin);
	}
	catch(const AForm::GradeTooLowException& e)
	{
		std::cerr << e.what() << '\n';
	}
	delete (robotomizeMe);
	return ;
}

void	checkShrubbery(Bureaucrat &marvin, Bureaucrat &chad)
{
	AForm *plantSchrubbery = new ShrubberyCreationForm();

	try
	{
		std::cout << "can Chad ask Schrubbery to be planted on my directory ?" << std::endl;
		plantSchrubbery->beExecuted("./src/crop", chad);
		std::cout << "can Marvin ask Schrubbery to be planted on my directory ?" << std::endl;
		plantSchrubbery->beExecuted("./src/crop", marvin);
	}
	catch(const AForm::GradeTooLowException& e)
	{
		std::cerr << e.what() << '\n';
	}
	delete (plantSchrubbery);
	return ;
}

int main(void)
{
	Bureaucrat marvin("Marvin", 149);
	Bureaucrat chad("Chad", 2);

	checkPardon(marvin, chad);
	std::cout << std::endl;
	checkRobotomy(marvin, chad);
	std::cout << std::endl;
	checkShrubbery(marvin, chad);

}