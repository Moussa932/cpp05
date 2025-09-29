#ifndef bureaucrat_class_HPP
#define burearcrat_class_HPP

#include "iostream"
#include "exception"
#include "AForm.hpp"

class Form;

class Bureaucrat
{	
	private:
		const std::string _name;
		int _grade;
		

	public:

		Bureaucrat();
		~Bureaucrat();
		Bureaucrat(std::string name, int grade);
		Bureaucrat(Bureaucrat &copy);
		Bureaucrat &operator=(Bureaucrat &asg);

		void LowerGrade();
		void UpperGrade();
		//get
		std::string GetName() const;
		int GetGrade() const;
		//set
		void SetGrade(int grade);

		void signForm(Form &f);

	class GradeTooHighException : public std::exception
	{
		public:
		virtual const char *what() const throw();
	};

	class GradeTooLowException : public std::exception
	{
		public:
		virtual const char *what() const throw();
	};

};

std::ostream &operator<<(std::ostream &s, Bureaucrat &b);
#endif
