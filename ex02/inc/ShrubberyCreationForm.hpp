#ifndef SHRUBBERY_CLASS_HPP
#define SHRUBBERY_CLASS_HPP

#include "iostream"
#include "AForm.hpp"
#include "sstream"
#include "fstream"

class ShrubberyCreationForm : public Form
{
	private:
		std::string _target;

	public:
		ShrubberyCreationForm();
		~ShrubberyCreationForm();
		ShrubberyCreationForm(const std::string target);
		ShrubberyCreationForm &operator=(const ShrubberyCreationForm &asg);
		ShrubberyCreationForm(const ShrubberyCreationForm &copy);
	//execute
		void executeForm(const std::string name) const;
};
#endif
