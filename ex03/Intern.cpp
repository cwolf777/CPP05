/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 15:03:54 by cwolf             #+#    #+#             */
/*   Updated: 2025/09/01 17:10:18 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern()
{
    std::cout << "Intern Default Constructor called" << std::endl;
}

Intern::Intern(const Intern& other)
{
    (void)other;
    Intern();
    std::cout << "Intern Copy Constructor called" << std::endl;
}

Intern& Intern::operator=(const Intern& other)
{
    (void)other;
    return *this;
}

Intern::~Intern()
{
    std::cout << "Intern Destrucor called" << std::endl;
}

AForm* Intern::makeForm(std::string formName, std::string target)
{
    int i = Intern::checkFormName(formName); // jetzt int statt bool!
    if (i == -1)
    {
        std::cout << "Wrong form name!" << std::endl;
        return nullptr;
    }

    switch (i)
    {
        case 0:
        {
            std::cout << "Intern creates ShrubberyCreationForm" << std::endl;
            return new ShrubberyCreationForm(target);
        }
        case 1:
        {
            std::cout << "Intern creates RobotomyRequestForm" << std::endl;
            return new RobotomyRequestForm(target);
        }
        case 2:
        {
            std::cout << "Intern creates PresidentialPardonForm" << std::endl;
            return new PresidentialPardonForm(target);
        }
        default:
            return nullptr;
    }
}

int Intern::checkFormName(std::string formName)
{   
    std::string cleaned;
    for (char c : formName) 
    {
        if (c != ' ')
        {
            cleaned += std::tolower((unsigned char)c);
        }
    }
    
    for (int i = 0; i < 3; i++)
    {
        if (cleaned == Intern::option[i])
            return i;
    }
    return -1;

}