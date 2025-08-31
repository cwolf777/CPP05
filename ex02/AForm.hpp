/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 18:20:55 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/28 12:37:21 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string>
#include <iostream>

class Bureaucrat;

class AForm
{
	private:
		const std::string _name;
		bool _signed;
		const int	_gradeToSign;
		const int	_gradeToExecute;
		virtual void	performAction() const = 0;
	
	public:
		AForm();
		AForm(std::string name, int gradeToSign, int gradeToExecute);
		AForm(const AForm& other);
		AForm& operator=(const AForm& other);
		virtual ~AForm();

		void beSigned(Bureaucrat &b);
		void execute(Bureaucrat const &executor) const;
		// -> execute the form’s action in the concrete classes, if (form signed && grade of bureaucrat to exec high enough) else (excepction)
		//
		std::string getName() const;
		int			getGradeToSign() const;
		int			getGradeToExecute() const;
		bool		getSignedBool() const;
	
		class GradeTooHighException : public std::exception
		{
			public:
				const char* what() const throw();	
		};
		
		class GradeTooLowException : public std::exception
		{
			public:
				const char* what() const throw();	
		};

		class notSignedException : public std::exception
		{
			public:
				const char* what() const throw();
		};
};

std::ostream &operator<<(std::ostream &os, AForm &f);