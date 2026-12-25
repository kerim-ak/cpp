#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <exception>

int main() {
  std::cout << "\n=== Form sign trials ===" << std::endl;
  std::cout << "\n=== Succesful attempts===" << std::endl;
  try {
    Bureaucrat boss("Boss", 1);
    std::cout << boss << std::endl;
    Form basicForm("basic", 150, 150);
    std::cout << basicForm << std::endl;
    boss.signForm(basicForm);
    std::cout << basicForm << std::endl;
  } catch (std::exception &e) {
    std::cout << "Exception: " << e.what() << std::endl;
  }
  std::cout << "\n===Unsuccessful attempts===" << std::endl;
  std::cout << "\n---Intern encounters a hard form---" << std::endl;
  try {
    Bureaucrat intern("Newbie", 150);
    std::cout << intern << std::endl;
    Form finalForm("final", 1, 1);
    std::cout << finalForm << std::endl;
    intern.signForm(finalForm);
  } catch (std::exception &e) {
    std::cout << "Exception: " << e.what() << std::endl;
  }
  std::cout << "\n---Intern encounters invalid form---" << std::endl;
  try {
	Bureaucrat intern("Newbie", 150);
    std::cout << intern << std::endl;
	Form corruptForm("corrupt", 151, 1);
	std::cout << corruptForm << std::endl;
	intern.signForm(corruptForm);
  } catch (std::exception &e) {
	std::cout << "Exception: " << e.what() << std::endl;
  }
  return 0;
}
