/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 10:20:01 by cwolf             #+#    #+#             */
/*   Updated: 2025/09/02 14:33:36 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>
 
int main() 
{
    try {
        Bureaucrat chef("Bossman",1);
        Bureaucrat intern("Intern",150);
        ShrubberyCreationForm first("Garden");
        std::cout << first << std::endl;
        chef.signForm(first);
        std::cout << first << std::endl;
        std::cout << std::endl;

        ShrubberyCreationForm second ("Target2");
        intern.signForm(second);
        std::cout << second << std::endl;
        std::cout << std::endl;

        intern.executeForm(first);
        chef.executeForm(second);
        std::cout << std::endl;

        try {
            first.execute(intern);
        } catch (std::exception &e) {
            std::cerr << "Exception caught: " << e.what() << std::endl;
        }
        std::cout << std::endl;
        first.execute(chef);
    }
    catch (std::exception &e)
    {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
}

// int main() 
// {
//     try {
//         Bureaucrat chef("Bossman",1);
//         Bureaucrat intern("Intern",150);
//         RobotomyRequestForm first("Robotomy Target");
//         std::cout << first << std::endl;
//         chef.signForm(first);
//         std::cout << first << std::endl;
//         std::cout << std::endl;

//         RobotomyRequestForm second ("Target2");
//         intern.signForm(second);
//         std::cout << second << std::endl;
//         std::cout << std::endl;

//         intern.executeForm(first);
//         chef.executeForm(second);
//         std::cout << std::endl;

//         try {
//             first.execute(intern);
//         } catch (std::exception &e) {
//             std::cerr << "Exception caught: " << e.what() << std::endl;
//         }
//         std::cout << std::endl;
//         first.execute(chef);
//     }
//     catch (std::exception &e)
//     {
//         std::cerr << "Exception caught: " << e.what() << std::endl;
//     }
// }

// int main() 
// {
//     try {
//         Bureaucrat chef("Bossman",1);
//         Bureaucrat intern("Intern",150);
//         PresidentialPardonForm first("Presidential Target");
//         std::cout << first << std::endl;
//         chef.signForm(first);
//         std::cout << first << std::endl;
//         std::cout << std::endl;

//         PresidentialPardonForm second ("Target2");
//         intern.signForm(second);
//         std::cout << second << std::endl;
//         std::cout << std::endl;

//         intern.executeForm(first);
//         chef.executeForm(second);
//         std::cout << std::endl;

//         try {
//             first.execute(intern);
//         } catch (std::exception &e) {
//             std::cerr << "Exception caught: " << e.what() << std::endl;
//         }
//         std::cout << std::endl;
//         first.execute(chef);
//     }
//     catch (std::exception &e)
//     {
//         std::cerr << "Exception caught: " << e.what() << std::endl;
//     }
// }