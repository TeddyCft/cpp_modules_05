#include <iostream>

#ifndef AFORM_HPP
#define AFORM_HPP

class AForm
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
	void		setSigned(bool b);
	int			getExcGrade() const;
	int			getSignGrade() const;

	//// methods
	virtual void beSigned(class Bureaucrat bureaucrat) const = 0;
	virtual void beExecuted(std::string target, class Bureaucrat bureaucrat) const = 0;

	//// canonical form
	AForm(void);
	AForm(std::string name, int excGrade, int signGrade);
	AForm(const AForm &copy);
	AForm &operator=(const AForm &og);
	virtual ~AForm(void);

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
