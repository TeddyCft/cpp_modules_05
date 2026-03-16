#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int main(void)
{
	Form tooEasy("easy form", 135, 135);
	Form veryHard("very hard form", 1, 1);
	Bureaucrat chad("Chad", 2);
	Bureaucrat marvin("Marvin", 149);


	marvin.signForm(tooEasy);
	marvin.signForm(veryHard);

	chad.signForm(tooEasy);
	chad.signForm(veryHard);

	chad.increaseGrade();
	chad.signForm(veryHard);

}