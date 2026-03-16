#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP
#include <iostream>

class Bureaucrat
{
	private:

	const std::string	_name;
	int					_grade;

	public:
	
	//// Getters ////
	std::string	getName(void) const;
	int			getGrade(void) const;

	//// Methods ////
	void	increaseGrade(void);
	void	lowerGrade(void);

	//// Canonical forms ////
	Bureaucrat(std::string name, int grade);
	Bureaucrat(const Bureaucrat &copy);
	Bureaucrat &operator=(const Bureaucrat &og);
	~Bureaucrat(void);

	//// Exceptions ////
	class GradeTooLowException : public std::exception
	{
		public:

		virtual const char *what() const throw()
		{ return ("This bureaucrat's grade is too low"); }
	}	;

	class GradeTooHighException : public std::exception
	{
		public:

		virtual const char *what() const throw()
		{ return ("This bureaucrat's grade is too high"); }
	}	;
}	;

std::ostream &operator<<(std::ostream &os, const Bureaucrat bureaucrat);

#endif