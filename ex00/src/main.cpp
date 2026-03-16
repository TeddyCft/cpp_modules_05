#include "Bureaucrat.hpp"
#include <iostream>

void	newBurGradeTooLow(void)
{
	std::cout << "/// New bureaucrat grade too low ///" << std::endl;
	try
	{
		std::cout << "trying to create kevin with the impossible grade of 1500" << std::endl;
		Bureaucrat kevin("kevin", 1500);
	}
	catch(Bureaucrat::GradeTooHighException &e)
	{ std::cerr << e.what() << std::endl; }
	catch(Bureaucrat::GradeTooLowException &e)
	{ std::cerr << e.what() << std::endl; }

	std::cout << std::endl;
}

void	newBurGradeTooHigh(void)
{
	std::cout << "/// New bureaucrat grade too high ///" << std::endl;
	try
	{
		std::cout << "trying to create philip with the impossible grade of 0" << std::endl;
		Bureaucrat philip("philip", 0);
	}
	catch(Bureaucrat::GradeTooHighException &e)
	{ std::cerr << e.what() << std::endl; }
	catch(Bureaucrat::GradeTooLowException &e)
	{ std::cerr << e.what() << std::endl; }

	std::cout << std::endl;
}

void	increaseUnderflow(void)
{
	std::cout << "/// increase underflow ///" << std::endl;
	Bureaucrat sam("sam", 144);
	try
	{
		std::cout << "trying to lower sam's grade" << std::endl;
		sam.lowerGrade();
		std::cout << sam << std::endl;
		std::cout << "trying 10 more times" << std::endl;
		for (int i = 0; i < 10; i++)
		{
			sam.lowerGrade();
			std::cout << i + 1 << std::endl;
		}
	}
	catch(Bureaucrat::GradeTooHighException &e)
	{ std::cerr << e.what() << std::endl; }
	catch(Bureaucrat::GradeTooLowException &e)
	{ std::cerr << e.what() << std::endl; }

	std::cout << sam << std::endl;
	std::cout << std::endl;
}

void	increaseOverflow(void)
{
	std::cout << "/// increase overflow ///" << std::endl;
	Bureaucrat john("john", 5);
	try
	{
		std::cout << "trying to improve john's grade" << std::endl;
		john.increaseGrade();
		std::cout << john << std::endl;
		std::cout << "trying 10 more times" << std::endl;
		for (int i = 0; i < 10; i++)
		{
			john.increaseGrade();
			std::cout << i + 1 << std::endl;
		}
	}
	catch(Bureaucrat::GradeTooHighException &e)
	{ std::cerr << e.what() << std::endl; }
	catch(Bureaucrat::GradeTooLowException &e)
	{ std::cerr << e.what() << std::endl; }

	std::cout << john << std::endl;
	std::cout << std::endl;
}

void classicBehaviour()
{
	std::cout << "/// classic behaviour ///" << std::endl;
	try
	{	
		Bureaucrat teddy("teddy", 50);
		std::cout << "increasing teddy's grade 15 times" << std::endl;
		for (int i = 0; i < 15; i++)
		{
			teddy.increaseGrade();
			std::cout << i + 1 << std::endl;
		}
		std::cout << teddy << std::endl;
		
		std::cout << std::endl;
		
		std::cout << "lowering teddy's grade 9 times" << std::endl;
		for (int i = 0; i < 9; i++)
		{
			teddy.lowerGrade();
			std::cout << i + 1 << std::endl;
		}
		std::cout << teddy << std::endl;
	}
	catch(Bureaucrat::GradeTooHighException &e)
	{ std::cerr << e.what() << std::endl; }
	catch(Bureaucrat::GradeTooLowException &e)
	{ std::cerr << e.what() << std::endl; }
}


int main(void)
{
	increaseOverflow();
	increaseUnderflow();
	newBurGradeTooHigh();
	newBurGradeTooLow();
	classicBehaviour();
}