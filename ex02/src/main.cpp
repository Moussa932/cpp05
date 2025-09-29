#include "../inc/Bureaucrat.hpp"
#include "../inc/AForm.hpp"
#include "../inc/ShrubberyCreationForm.hpp"
#include "../inc/PresidentialPardonForm.hpp"
#include "../inc/RobotomyRequestForm.hpp"

int main()
{
   try {
	Bureaucrat b("moussa", 60);
	ShrubberyCreationForm a;
	a.BeSigned(b);
	a.execute(b);
   } 
    catch(std::exception &e)
    {
	std::cout << e.what();
    }

   try {
	Bureaucrat b("moussa", 160);
	PresidentialPardonForm a;
	a.BeSigned(b);
	a.execute(b);
   } 
    catch(std::exception &e)
    {
	std::cout << e.what();
    }

   try {
	Bureaucrat b("moussa", 10);
	RobotomyRequestForm a;
	a.BeSigned(b);
	a.execute(b);
   } 
    catch(std::exception &e)
    {
	std::cout << e.what();
    }
}
