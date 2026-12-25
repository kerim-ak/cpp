#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : _name("Default"), _isSigned(false), _signGrade(1), _execGrade(1) {}

AForm::AForm(const std::string &name, const int signGrade, const int execGrade) : 
	_name(name), _isSigned(false), _signGrade(signGrade), _execGrade(execGrade) {
		if (signGrade < 1)
			throw GradeTooHighException();
		if (signGrade > 150)
			throw GradeTooLowException();
		if (execGrade < 1)
			throw GradeTooHighException();
		if (execGrade > 150)
			throw GradeTooLowException();
	}

AForm::AForm(const AForm &other) : _name(other._name), _isSigned(other._isSigned),
	_signGrade(other._signGrade), _execGrade(other._execGrade) {}

AForm &AForm::operator=(const AForm &other) {
	if (this != &other)
		_isSigned = other._isSigned;
	return *this;
}

AForm::~AForm() {}

const std::string &AForm::getName() const {
	return _name;
}

bool AForm::getIsSigned() const {
	return _isSigned;
}

int AForm::getSignGrade() const {
	return _signGrade;
}

int AForm::getExecGrade() const {
	return _execGrade;
}

void AForm::beSigned(const Bureaucrat &bureaucrat) {
	if (bureaucrat.getGrade() > _signGrade)
		throw GradeTooLowException();
	_isSigned = true;
}

void AForm::execute(const Bureaucrat &executor) const {
	if (!_isSigned)
		throw FormNotSignedException();
	if (executor.getGrade() > _execGrade)
		throw GradeTooLowException();
	executeAction();
}

const char *AForm::GradeTooHighException::what() const throw() {
	return "Grade is too high!";
}

const char *AForm::GradeTooLowException::what() const throw() {
	return "Grade is too low!";
}

const char *AForm::FormNotSignedException::what() const throw() {
    return "Form is not signed!";
}

std::ostream &operator<<(std::ostream &os, const AForm &aform) {
	os << aform.getName() << ", aform sign status: " << aform.getIsSigned()
	<< ", aform sign grade: " << aform.getSignGrade() << ", aform exec grade: "
	<< aform.getExecGrade() << ".";
	return os;
}
