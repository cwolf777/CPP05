/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 10:20:01 by cwolf             #+#    #+#             */
/*   Updated: 2025/09/02 14:40:22 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"
#include <iostream>
 

int main() 
{
    try
    {
        Bureaucrat chef("Chef", 1);
        Intern Butch;
        AForm* ppf = Butch.makeForm("PresidentialPardonForm", "Home");
        if (ppf == nullptr)
            return 0;

        chef.signForm(*ppf);
        chef.executeForm(*ppf);
        delete ppf;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
}