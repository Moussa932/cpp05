#include "../inc/AForm.hpp"
#include "../inc/Bureaucrat.hpp"

Form::Form() : _name("default"), _signed(false), _sign_it(1), _execute_it(1)
{
    std::cout << "Form constructor called\n";
}

Form::Form(std::string name, int sign, int execut) : _name(name), _signed(false), _sign_it(sign), _execute_it(execut)
{
    std::cout << "Form constructor called\n";
    if (sign  > 150 || execut > 150)
	    throw GradeTooLowException();
    if (sign < 1 || execut < 1)
	    throw GradeTooHighException();
}

Form::~Form()
{
    std::cout << "Form destructor called\n";
}

Form &Form::operator=(Form &asg)
{
    if (this != &asg)
    {
	_signed = asg._signed;
    }
    return (*this);
}

Form::Form(Form &c) : _name(c._name), _signed(c._signed), _sign_it(c._sign_it), _execute_it(c._execute_it)
{
    std::cout << "copy constructor called\n";
}

void Form::execute(const Bureaucrat &execute) const
{
	if (!GetStatus())
		throw FormNotSign();
	if (execute.GetGrade() > 150)
		throw GradeTooLowException();
	else
		executeForm(execute.GetName());
}

void Form::BeSigned(const Bureaucrat &b)
{
    if (b.GetGrade() <= 150)
    {
	_signed = true;
	return;
    }
    throw GradeTooLowException();
}
std::string Form::GetName() const
{
    return (this -> _name);
}

bool Form::GetStatus() const
{
    return (this -> _signed);
}

int Form::GetSignIt() const
{
    return (this -> _sign_it);
}

int Form::GetExecuteIt() const
{
    return (this -> _execute_it);
}
const char *Form::GradeTooHighException::what() const throw()
{
	return ("Grade to hight");
};

const char *Form::GradeTooLowException::what() const throw()
{
	return ("Grade to low");
};

const char *Form::FormNotSign::what() const throw()
{
	return ("Form not sign");
}

std::ostream &operator<<(std:: ostream &s, Form &f) 
{
    s << "Form : " << f.GetName() << " sign it : " << f.GetSignIt() << " execute it : " << f.GetExecuteIt();
    s << " signed status : " << f.GetStatus() << std::endl;
    return (s);
}

