/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 14:05:21 by cwolf             #+#    #+#             */
/*   Updated: 2025/09/02 14:14:02 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include <iostream>
 
int main()
{
    try
    {
        Form WrongForm("Wrong Form", -1, 10);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
    try
    {
        Form WrongForm("Wrong Form", 10, 151);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
    try
    {
        Bureaucrat chef("Bossman", 1);
        Bureaucrat intern("Intern", 150);
        
        Form formA("Test Form", 27, 15);
        std::cout << formA << std::endl;
        try
        {
            intern.signForm(formA);
        }
        catch(const std::exception& e)
        {
            std::cerr << e.what() << '\n';
        }
    
        formA.beSigned(chef);
        std::cout << formA << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    
}