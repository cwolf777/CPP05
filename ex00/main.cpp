/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 10:20:01 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/27 14:59:30 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include <iostream>
 
int main (void)
{
	Bureaucrat Max;
	try
	{
		Bureaucrat temp("Max Mustermann", 15);
		std::cout << Max << std::endl;
		Max = temp;
	}
	catch(const std::exception& e)
	{
		std::cout << "Exception " << e.what() << std::endl;
	}

	try
	{
		Bureaucrat Rex("Rex Mustermann", 170);
		std::cout << Rex << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cout << "Exception " << e.what() << std::endl;	
	}

	try
	{
		Bureaucrat Bex("Bex Mustermann", 0);
		std::cout << Bex << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cout << "Exception " << e.what() << std::endl;	
	}

	Bureaucrat test(Max);
	std::cout << test << std::endl;
	
}