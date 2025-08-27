/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 18:20:55 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/27 18:50:07 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "Bureaucrat.hpp"

class Form
{
	private:
		std::string _name;
		bool _signed;
		int	_gradetToSign;
		int	_gradetToExecute;
	
	public:
		Form();
		Form(std::string name, int grade);
		Form(const Form& other);
		Form& operator=(const Form& other);
		~Form();

		beSigned(Bureaucrat b); //change Forms bool to signed if Grade high enough (or equal) of Bureaucrat b
								//if not -> ExceptionGradetoLow
		
		std::string getName();
		int			getGradeToSign();
		int			getGradeToExecute();
		bool		getSignedBool();
	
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
};

std::ostream &operator<<(std::ostream &os, Form &f);