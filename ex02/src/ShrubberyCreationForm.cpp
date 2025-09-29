#include "../inc/ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : Form::Form("shrubberyform", 145, 137), _target("default")
{
	std::cout << "ShrubberyCreationForm constructor called\n";

}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string target) : Form::Form("ShrubbryForm", 145, 137), _target(target)
{
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &asg)
{
	if(this != &asg)
		_target = asg._target;
	return (*this);
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &copy) : Form::Form("ShrubberyForm", 145, 137), _target(copy._target)
{
}

void ShrubberyCreationForm::executeForm(const std::string name) const
{
	
	std::ofstream out;
	std::string filename = _target + "_shrubbery";

	out.open(filename.c_str());
	if (out.fail())
	{
		std::cerr << "Error opening file\n";
		return ;
	}
	out << "    *    \n";
    	out << "   ***   \n";
    	out << "  *****  \n";
    	out << " ******* \n";
    	out << "*********\n";
    	out << "   ***   \n"; 
	
	std::cout << "Bureaucrat: " << name << " plant a shrubbery at " << _target << std::endl;
	out.close();
}
