#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"
#include <cstdlib>
#include <ctime>

int main() {
	std::srand(std::time(NULL));

	Intern		someRandomIntern;
	Bureaucrat	boss("Boss", 1);
	AForm		*form;

	std::cout << "=== 1. Subject example: robotomy request ===" << std::endl;
	form = someRandomIntern.makeForm("robotomy request", "Bender");
	if (form) {
		boss.signForm(*form);
		boss.executeForm(*form);
		delete form;
	}

	std::cout << "\n=== 2. shrubbery creation ===" << std::endl;
	form = someRandomIntern.makeForm("shrubbery creation", "garden");
	if (form) {
		boss.signForm(*form);
		boss.executeForm(*form);
		delete form;
	}

	std::cout << "\n=== 3. presidential pardon ===" << std::endl;
	form = someRandomIntern.makeForm("presidential pardon", "Arthur Dent");
	if (form) {
		boss.signForm(*form);
		boss.executeForm(*form);
		delete form;
	}

	std::cout << "\n=== 4. Unknown form name & low-grade execution ===" << std::endl;
	form = someRandomIntern.makeForm("coffee making", "Boss");
	if (!form)
		std::cout << "Returned NULL as expected." << std::endl;

	Intern		internCopy(someRandomIntern);
	Bureaucrat	newbie("Newbie", 150);
	form = internCopy.makeForm("presidential pardon", "Zaphod");
	if (form) {
		newbie.signForm(*form);		// fails: grade too low
		newbie.executeForm(*form);	// fails: not signed
		delete form;
	}

	return 0;
}
