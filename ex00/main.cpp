/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 10:20:01 by cwolf             #+#    #+#             */
/*   Updated: 2025/09/02 13:49:22 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include <iostream>
 
int main (void)
{
	try
	{
		Bureaucrat max("Max Mustermann", 15);
		std::cout << max << std::endl;
		max.decrGrade();
		max.incrGrade();
		max.incrGrade();
		std::cout << max << std::endl;
		std::cout << max.getName() << std::endl;
		std::cout << max.getGrade() << std::endl;

	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}