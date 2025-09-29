#include "../inc/Intern.hpp"
#include "../inc/AForm.hpp"

Intern::Intern(){}

Intern::~Intern(){}

Intern &Intern::operator=(const Intern &asg)
{
    (void)asg;
    return(*this);
}

Intern::Intern(const Intern &copy)
{
    (void)copy;
}

Form *Intern::makeForm(const std::string name, const std::string target)
{
    int i = 0;
    std::string tabForm[] = {"ShrubberyCreationForm", "PresidentialPardonForm", "RobotomyRequestForm"};
    while(i < 3 && tabForm[i] != name)
	i++;
    
    switch(i)
    {
	case 0 :
	    std::cout << "Intern create ShrubberyCreationForm\n";
	    return (new ShrubberyCreationForm(target));
	case 1 :
	    std::cout << "Intern create PresidentialPardonForm\n";
	    return (new PresidentialPardonForm(target));
	case 2 :
	    std::cout << "Intern create RobotomyRequestForm\n";
	    return (new RobotomyRequestForm(target));
	default :
	    std::cout << "ERROR wrong Form name select between ShrubberyCreationForm, PresidentialPardonForm or RobotomyRequestForm\n";
	return (NULL);
    }
}
