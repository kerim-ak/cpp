#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <cstdlib>
#include <ctime>

int main() {
	std::srand(std::time(NULL));

	Bureaucrat boss("Boss", 1);
	Bureaucrat mid("Mid", 50);
	Bureaucrat intern("Newbie", 150);

	std::cout << "=== 1. ShrubberyCreationForm (sign 145, exec 137) ===" << std::endl;
	ShrubberyCreationForm shrub("home");
	std::cout << shrub << std::endl;
	boss.executeForm(shrub);		// fails: not signed yet
	intern.signForm(shrub);			// fails: grade too low
	mid.signForm(shrub);			// succeeds
	intern.executeForm(shrub);		// fails: grade too low
	mid.executeForm(shrub);			// succeeds -> creates home_shrubbery

	std::cout << "\n=== 2. RobotomyRequestForm (sign 72, exec 45) ===" << std::endl;
	RobotomyRequestForm robot("Bender");
	std::cout << robot << std::endl;
	mid.signForm(robot);			// succeeds (50 <= 72)
	mid.executeForm(robot);			// fails (50 > 45)
	boss.executeForm(robot);		// succeeds (50/50)
	boss.executeForm(robot);
	boss.executeForm(robot);
	boss.executeForm(robot);

	std::cout << "\n=== 3. PresidentialPardonForm (sign 25, exec 5) ===" << std::endl;
	PresidentialPardonForm pardon("Arthur Dent");
	std::cout << pardon << std::endl;
	mid.signForm(pardon);			// fails (50 > 25)
	boss.executeForm(pardon);		// fails: not signed
	boss.signForm(pardon);			// succeeds
	boss.executeForm(pardon);		// succeeds

	std::cout << "\n=== 4. Polymorphic delete via AForm* & OCF copy ===" << std::endl;
	AForm *poly = new PresidentialPardonForm("Ford Prefect");
	boss.signForm(*poly);
	boss.executeForm(*poly);
	delete poly;

	PresidentialPardonForm orig("Trillian");
	boss.signForm(orig);
	PresidentialPardonForm copy(orig);
	boss.executeForm(copy);			// already signed via copy constructor

	return 0;
}
