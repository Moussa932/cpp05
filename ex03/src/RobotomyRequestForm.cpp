#include "../inc/RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(): Form::Form("RobotomyForm", 72, 45), _target("Default")
{
}

RobotomyRequestForm::~RobotomyRequestForm()
{
}

RobotomyRequestForm::RobotomyRequestForm(const std::string target): Form::Form("RobotomyForm", 72, 45), _target(target)
{
}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &asg)
{
	if (this != &asg)
		_target = asg._target;
	return (*this);
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &copy): Form::Form("RobotomyForm", 72, 45), _target(copy._target)
{
}

void RobotomyRequestForm::executeForm(const std::string name) const
{
	
	int success;
	
	srand(time(NULL));
	success = rand() % 2;
	if (!success)
		std::cout << name << " has been robotomized successfuly\n";
	else
		std::cout << name << " robotomized failed\n";
}

