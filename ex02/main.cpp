/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 10:20:01 by cwolf             #+#    #+#             */
/*   Updated: 2025/08/28 12:48:14 by cwolf            ###   ########.fr       */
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
        Bureaucrat chef("John",1);
        Bureaucrat intern("Bob",150);
        ShrubberyCreationForm first("Target1");
        std::cout << first << std::endl;
        std::cout << std::endl;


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
        try {
            first.execute(chef);
        } catch (std::exception &e) {
            std::cerr << "Exception caught: " << e.what() << std::endl;
        }
        std::cout << std::endl;
    }
    catch (std::exception &e)
    {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
}

// int main() 
// {
//     try {
//         Bureaucrat chef("John",1);
//         Bureaucrat intern("Bob",150);
//         RobotomyRequestForm first("Target1");
//         std::cout << first << std::endl;
//         std::cout << std::endl;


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
//         try {
//             first.execute(chef);
//         } catch (std::exception &e) {
//             std::cerr << "Exception caught: " << e.what() << std::endl;
//         }
//         std::cout << std::endl;
//     }
//     catch (std::exception &e)
//     {
//         std::cerr << "Exception caught: " << e.what() << std::endl;
//     }
// }

// int main() 
// {
//     try {
//         Bureaucrat chef("John",1);
//         Bureaucrat intern("Bob",150);
//         PresidentialPardonForm first("Target1");
//         std::cout << first << std::endl;
//         std::cout << std::endl;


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
//         try {
//             first.execute(chef);
//         } catch (std::exception &e) {
//             std::cerr << "Exception caught: " << e.what() << std::endl;
//         }
//         std::cout << std::endl;
//     }
//     catch (std::exception &e)
//     {
//         std::cerr << "Exception caught: " << e.what() << std::endl;
//     }
// }