#ifndef FORM_HPP
#define FORM_HPP

#include "iostream"
#include "cstdlib"
#include "ctime"
//#include "Bureaucrat.hpp"
#include "ostream"

class Bureaucrat;
class Form
{
    private:
	const std::string _name;
	bool _signed;
	const int _sign_it;
	const int _execute_it;
	

    public:
    //canonique
	Form();
	Form(std::string name, int sign, int execute);
	~Form();
	Form(Form &copy);
	Form &operator=(Form &asg);

    //get
	std::string GetName() const;
	bool GetStatus() const;
	int GetSignIt() const;
	int GetExecuteIt() const;

    //set
	void BeSigned(const Bureaucrat &b);

    //execute
	void execute(Bureaucrat const &execute) const;
	virtual void executeForm(const std::string name) const = 0;
  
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
	class FormNotSign : public std::exception 
	{
		public:
		virtual const char *what() const throw();
	};
	
};

std::ostream &operator<<(std:: ostream &s, Form &f);
#endif
