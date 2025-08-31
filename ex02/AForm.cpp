/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 18:21:51 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/28 12:39:58 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : _name("Default Name"), _signed(false), _gradeToSign(50), _gradeToExecute(30)
{
	std::cout << "AForm Default Constructor called" << std::endl;
};

AForm::AForm(std::string name, int gradeToSign, int gradeToExecute) : _name(name), _signed(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
	if (gradeToSign < 1)
		throw GradeTooHighException();
	else if (gradeToSign > 150)
		throw GradeTooLowException();
	if (gradeToExecute < 1)
		throw GradeTooHighException();
	else if (gradeToExecute > 150)
		throw GradeTooLowException();
	std::cout << "AForm Constructor called" << std::endl;
};

AForm::AForm(const AForm& other) : _name(other._name), _signed(other._signed), _gradeToSign(other._gradeToExecute), _gradeToExecute(other._gradeToExecute)
{
	std::cout << "AForm Copy Constructor called" << std::endl;
}

AForm& AForm::operator=(const AForm& other)
{
	if (this != &other)
	{
		_signed = other._signed;
	}
	return *this;
}

AForm::~AForm()
{
	std::cout << "AForm Destructor called" << std::endl;
}

std::string AForm::getName() const
{
	return _name;
}

int AForm::getGradeToSign() const
{
	return _gradeToSign;
}

int AForm::getGradeToExecute() const
{
	return _gradeToExecute;
}

bool AForm::getSignedBool() const
{
	return _signed;
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return "Grade is too high!";
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return "Grade is too low!";
}

const char* AForm::notSignedException::what() const throw()
{
	return "Form is not signed!";
}


std::ostream &operator<<(std::ostream &os, AForm &f)
{
	os << "[Name: " <<f.getName() << "] [Signing grade: " << f.getGradeToSign() << "] [Executing grade: " << f.getGradeToExecute() << "] [Status: " << (bool)f.getSignedBool() << "]";
	return os;
}

void AForm::beSigned(Bureaucrat &b)
{
	if (b.getGrade() <= getGradeToExecute())
	{
		_signed = true;
	}
	else
		throw GradeTooLowException();
}

void AForm::execute(Bureaucrat const &executor) const
{
	if (_signed == false)
		throw notSignedException();
	else if (executor.getGrade() > _gradeToExecute)
		throw GradeTooLowException();
	else
		performAction();
}