#ifndef ROBOTOMY_CLASS_HPP
#define ROBOTOMY_CLASS_HPP

#include "iostream"
#include "AForm.hpp"

class RobotomyRequestForm : public Form
{
	private:
		std::string _target;

	public:
		RobotomyRequestForm();
		~RobotomyRequestForm();
		RobotomyRequestForm(const std::string target);
		RobotomyRequestForm &operator=(const RobotomyRequestForm &asg);
		RobotomyRequestForm(const RobotomyRequestForm &copy);
	//execute
		void executeForm(const std::string name) const;
};
#endif 
