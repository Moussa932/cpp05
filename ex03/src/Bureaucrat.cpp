#include "../inc/Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : _name("Default"), _grade(1)
{
	std::cout << "Default constructor called\n";
}
Bureaucrat::~Bureaucrat()
{
	std::cout << "Bureaucrat destructor called\n";
}

Bureaucrat::Bureaucrat(const std:: string n, int g) : _name(n), _grade(g)
{
	std::cout << "Bureaucrat Constructor called\n";
	if (g > 150)
		throw GradeTooLowException();
	else if (g < 1)
		throw GradeTooHighException();
}

Bureaucrat::Bureaucrat(Bureaucrat &copy): _name(copy._name), _grade(copy._grade)
{
	std::cout << "Bureaucrat copy constructor called\n";
}

Bureaucrat &Bureaucrat::operator=(Bureaucrat &asg)
{
	if (this != &asg)
		_grade = asg._grade;
	return (*this);
}

std::string Bureaucrat::GetName() const
{
	return (_name);
}

int Bureaucrat::GetGrade() const
{
	return (_grade);
}

void Bureaucrat::SetGrade(int grade)
{
	if (grade > 150)
	{
		throw GradeTooLowException();
		return;
	}
	else if (grade < 1)
	{
		throw GradeTooHighException();
		return;
	}
	_grade = grade;	
}

void Bureaucrat::LowerGrade()
{
	_grade++;
	if (_grade > 150)
		throw GradeTooLowException();
}

void Bureaucrat::UpperGrade()
{
	_grade--;
	if (_grade < 1)
		throw GradeTooHighException();
}

void Bureaucrat::signForm(Form &f)
{
    try 
    {
	f.BeSigned(*this);
    }
    catch (std::exception &e)
    {
	std::cout << "Bureaucrat : " << _name << " couldn t signed Form : " << f.GetName();
	std::cout << " because " << e.what() << std::endl;
    }

    std::cout << "Bureaucrat : " << _name << " signed Form : " << f.GetName() << std::endl;
    
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("Grade to hight");
};

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("Grade to low");
};

std::ostream &operator<<(std::ostream &s, Bureaucrat &b)
{
	s << "Bureaucrat  " << b.GetName() << " is grade : "<< b.GetGrade() << std::endl;
	return (s);
}
