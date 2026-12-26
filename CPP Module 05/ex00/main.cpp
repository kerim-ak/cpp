#include "Bureaucrat.hpp"

int main() {
	std::cout << "=== Valid creation & increment/decrement ===" << std::endl;
	try {
		Bureaucrat alice("Alice", 2);
		std::cout << alice << std::endl;
		alice.incrementGrade();
		std::cout << "After increment: " << alice << std::endl;
		alice.decrementGrade();
		std::cout << "After decrement: " << alice << std::endl;
	} catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== Default constructor, copy constructor & assignment ===" << std::endl;
	try {
		Bureaucrat def;
		Bureaucrat bob("Bob", 42);
		Bureaucrat copy(bob);
		Bureaucrat assigned("Charlie", 100);
		assigned = bob;
		std::cout << "Default:  " << def << std::endl;
		std::cout << "Original: " << bob << std::endl;
		std::cout << "Copy:     " << copy << std::endl;
		std::cout << "Assigned: " << assigned << std::endl;
	} catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== Grade too high on construction ===" << std::endl;
	try {
		Bureaucrat high("TooHigh", 0);
		std::cout << high << std::endl;
	} catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== Grade too low on construction ===" << std::endl;
	try {
		Bureaucrat low("TooLow", 151);
		std::cout << low << std::endl;
	} catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== Increment past grade 1 ===" << std::endl;
	try {
		Bureaucrat boss("Boss", 1);
		std::cout << boss << std::endl;
		boss.incrementGrade();
	} catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== Decrement past grade 150 ===" << std::endl;
	try {
		Bureaucrat intern("Newbie", 150);
		std::cout << intern << std::endl;
		intern.decrementGrade();
	} catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	return 0;
}
