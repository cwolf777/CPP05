/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 18:21:51 by cwolf             #+#    #+#             */
/*   Updated: 2025/09/02 14:15:00 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form() : _name("Default Name"), _signed(false), _gradeToSign(50), _gradeToExecute(30)
{
	std::cout << "Form Default Constructor called" << std::endl;
};

Form::Form(std::string name, int gradeToSign, int gradeToExecute) : _name(name), _signed(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
	if (gradeToSign < 1)
		throw GradeTooHighException();
	else if (gradeToSign > 150)
		throw GradeTooLowException();
	if (gradeToExecute < 1)
		throw GradeTooHighException();
	else if (gradeToExecute > 150)
		throw GradeTooLowException();
	std::cout << "Form Constructor called" << std::endl;
};

Form::Form(const Form& other) : _name(other._name), _signed(other._signed), _gradeToSign(other._gradeToExecute), _gradeToExecute(other._gradeToExecute)
{
	std::cout << "Form Copy Constructor called" << std::endl;
}

Form& Form::operator=(const Form& other)
{
	if (this != &other)
	{
		_signed = other._signed;
	}
	return *this;
}

Form::~Form()
{
	std::cout << "Form Destructor called" << std::endl;
}

std::string Form::getName()
{
	return _name;
}

int Form::getGradeToSign()
{
	return _gradeToSign;
}

int Form::getGradeToExecute()
{
	return _gradeToExecute;
}

bool Form::getSignedBool()
{
	return _signed;
}

const char* Form::GradeTooHighException::what() const throw()
{
	return "Grade is too high!";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Grade is too low!";
}

std::ostream &operator<<(std::ostream &os, Form &f)
{
os << "[Name: " <<f.getName() << "] [Signing grade: " << f.getGradeToSign() << "] [Executing grade: " << f.getGradeToExecute() << "] [Status: " << (bool)f.getSignedBool() << "]";
	return os;
}

void Form::beSigned(Bureaucrat &b)
{
	if (b.getGrade() <= getGradeToExecute())
	{
		std::cout << b.getName() << " has signed " << getName() << "." << std::endl;
		_signed = true;
	}
	else
		throw GradeTooLowException();
}