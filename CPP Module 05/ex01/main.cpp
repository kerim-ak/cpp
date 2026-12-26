#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
	std::cout << "=== 1. Valid signing & exact grade boundary ===" << std::endl;
	try {
		Bureaucrat boss("Boss", 1);
		Bureaucrat mid("Mid", 50);
		Form basicForm("BasicForm", 150, 150);
		Form exactForm("ExactForm", 50, 25);

		std::cout << boss << std::endl;
		std::cout << basicForm << std::endl;
		boss.signForm(basicForm);
		std::cout << basicForm << std::endl;

		std::cout << mid << std::endl;
		std::cout << exactForm << std::endl;
		mid.signForm(exactForm);		// exact boundary: 50 <= 50 -> succeeds
		std::cout << exactForm << std::endl;
	} catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== 2. Copy constructor & assignment (OCF) ===" << std::endl;
	try {
		Bureaucrat boss("Boss", 1);
		Form original("TaxForm", 10, 5);
		boss.signForm(original);
		Form copy(original);
		Form assigned("OtherForm", 100, 100);
		assigned = original;
		std::cout << "Original: " << original << std::endl;
		std::cout << "Copy:     " << copy << std::endl;
		std::cout << "Assigned: " << assigned << std::endl;
	} catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== 3. Grade too low to sign ===" << std::endl;
	try {
		Bureaucrat intern("Newbie", 150);
		Form finalForm("FinalForm", 1, 1);
		std::cout << intern << std::endl;
		std::cout << finalForm << std::endl;
		intern.signForm(finalForm);
		std::cout << finalForm << std::endl;
	} catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== 4. Invalid Form grades on construction ===" << std::endl;
	try {
		Form f("SignTooHigh", 0, 50);
	} catch (std::exception &e) {
		std::cout << "SignTooHigh: " << e.what() << std::endl;
	}
	try {
		Form f("SignTooLow", 151, 50);
	} catch (std::exception &e) {
		std::cout << "SignTooLow:  " << e.what() << std::endl;
	}
	try {
		Form f("ExecTooHigh", 50, 0);
	} catch (std::exception &e) {
		std::cout << "ExecTooHigh: " << e.what() << std::endl;
	}
	try {
		Form f("ExecTooLow", 50, 151);
	} catch (std::exception &e) {
		std::cout << "ExecTooLow:  " << e.what() << std::endl;
	}

	return 0;
}
