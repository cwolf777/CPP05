/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 10:22:05 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/28 11:00:28 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <iostream>

class Bureaucrat
{
	private:
		const std::string _name;
		int _grade;
	public:
		Bureaucrat();
		Bureaucrat(std::string name, int grade);
		Bureaucrat(const Bureaucrat& other);
		Bureaucrat& operator=(const Bureaucrat& other);
		~Bureaucrat();

		std::string getName();
		int			getGrade();
		void incrGrade();
		void decrGrade();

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
		
		void signForm(); //call Form::beSigned to attemp to sign Form, if yes print <burocreat> signed <form>
};

std::ostream &operator<<(std::ostream &os, Bureaucrat &b);