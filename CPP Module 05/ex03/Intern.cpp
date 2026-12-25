#include "Intern.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

Intern::Intern() {}

Intern::Intern(const Intern &other) {
	(void)other;
}

Intern &Intern::operator=(const Intern &other) {
	(void)other;
	return *this;
}

Intern::~Intern() {}

AForm *Intern::createShrubbery(const std::string &target) const {
	return new ShrubberyCreationForm(target);
}

AForm *Intern::createRobotomy(const std::string &target) const {
	return new RobotomyRequestForm(target);
}

AForm *Intern::createPardon(const std::string &target) const {
	return new PresidentialPardonForm(target);
}

AForm *Intern::makeForm(const std::string &formName, const std::string &target) const {
	typedef AForm *(Intern::*FormCreator)(const std::string &) const;

	const std::string names[3] = {
		"shrubbery creation",
		"robotomy request",
		"presidential pardon"
	};
	const FormCreator creators[3] = {
		&Intern::createShrubbery,
		&Intern::createRobotomy,
		&Intern::createPardon
	};

	for (int i = 0; i < 3; i++) {
		if (formName == names[i]) {
			AForm *form = (this->*creators[i])(target);
			std::cout << "Intern creates " << form->getName() << std::endl;
			return form;
		}
	}

	std::cout << "Intern couldn't create form \"" << formName
			  << "\": unknown form name." << std::endl;
	return NULL;
}
