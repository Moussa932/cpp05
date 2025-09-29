#ifndef INTERN_CLASS_HPP
#define INTERN_CLASS_HPP

#include "iostream"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

class Intern
{
    private :
    
    public :
	
    //canonique
	Intern();
	~Intern();
	Intern &operator=(const Intern &asg);
	Intern(const Intern &copy);
    //special
	Form *makeForm(const std::string name, const std::string target);

};
#endif
