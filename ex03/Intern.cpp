/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 15:03:54 by cwolf             #+#    #+#             */
/*   Updated: 2025/09/02 14:35:44 by cwolf            ###   ########.fr       */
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

AForm* Intern::makeForm(std::string formName, std::string target)
{  
    AForm* (*constructors[])(const std::string &) =
    {
        [](const std::string &target) -> AForm*{return new ShrubberyCreationForm(target); },
        [](const std::string &target) -> AForm*{return new RobotomyRequestForm(target); },
        [](const std::string &target) -> AForm*{return new PresidentialPardonForm(target); },
    };
    int i = checkFormName(formName);
    if (i == -1)
    {
        std::cout << "Wrong file name" << std::endl;
        return nullptr;
    }
    return constructors[i](target);
}