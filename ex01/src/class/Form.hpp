#include <iostream>

#ifndef FORM_HPP
#define FORM_HPP

class Form
{
	private:

	const std::string	_name;
	bool				_signed;
	const int			_excGrade;
	const int			_signGrade;

	public:

	//// getters
	std::string getName() const;
	bool		isSigned() const;
	int			getExcGrade() const;
	int			getSignGrade() const;

	//// methods
	void		beSigned(class Bureaucrat bureaucrat);

	//// canonical form
	Form(void);
	Form(std::string name, int excGrade, int signGrade);
	Form(const Form &copy);
	Form &operator=(const Form &og);
	~Form(void);

	class GradeTooLowException : public std::exception
	{
		public:

		virtual const char *what() const throw()
		{ return ("Grade is too low"); }
	}	;

	class GradeTooHighException : public std::exception
	{
		public:

		virtual const char *what() const throw()
		{ return ("Grade is too high"); }
	}	;
}	;

#endif
