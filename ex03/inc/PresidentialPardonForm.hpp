#ifndef PRESIDENTIAL_CLASS_HPP 
#define PRESIDENTIAL_CLASS_HPP

#include "iostream"
#include "AForm.hpp"

class PresidentialPardonForm : public Form 
{
	private :
		std::string _target;		

	public :
		PresidentialPardonForm();
		~PresidentialPardonForm();
		PresidentialPardonForm(const std::string target);
		PresidentialPardonForm &operator=(const PresidentialPardonForm &asg);
		PresidentialPardonForm(const PresidentialPardonForm &copy);
	//virtual
		void executeForm(const std::string name) const;
};
#endif
