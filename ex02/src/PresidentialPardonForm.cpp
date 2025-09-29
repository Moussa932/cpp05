#include "../inc/PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(): Form::Form("PresidentialForm", 25, 5), _target("Default")
{
}

PresidentialPardonForm::~PresidentialPardonForm()
{
}

PresidentialPardonForm::PresidentialPardonForm(const std::string target): Form::Form("PresidentialForm", 25, 5), _target(target)
{
}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &asg)
{
	if(this != &asg)
		_target = asg._target;
	return (*this);
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &copy): Form::Form("PresidentialForm", 25, 5), _target(copy._target)
{
}

void PresidentialPardonForm::executeForm(const std::string name) const
{
	std::cout << name << " has been pardoned by Zaphod Beeblebrox\n";
}

