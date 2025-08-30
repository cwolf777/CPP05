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
#include <iostream>
 
int main() {
    std::cout << "===== Bureaucrat Tests =====" << std::endl;
    try {
        Bureaucrat bob("Bob", 151);
    } catch (std::exception &e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
	
    try {
        Bureaucrat alice("Alice", 0);
    } catch (std::exception &e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    Bureaucrat john("John", 50);
    std::cout << john << std::endl;

    std::cout << "\n===== Form Tests =====" << std::endl;
    try {
        Form invalidForm("InvalidForm", 0, 100);
    } catch (std::exception &e) {
        std::cerr << "Exception caught : " << e.what() << " (Grade to sign)" <<std::endl;
    }

    try {
        Form invalidForm("InvalidForm", 100, 151);
    } catch (std::exception &e) {
        std::cerr << "Exception caught: " << e.what() << " (Grade to execute)" << std::endl;
    }

    Form taxForm("TaxForm", 30, 10);
    std::cout << taxForm << std::endl;

    std::cout << "\n===== Signing Tests =====" << std::endl;
    Bureaucrat boss("Boss", 1);
    Bureaucrat intern("Intern", 150);

    boss.signForm(taxForm);
    std::cout << taxForm << std::endl;
    std::cout << std::endl;

    intern.signForm(taxForm);
    std::cout << std::endl;

    Form contract("Contract", 100, 50);
    std::cout << contract << std::endl;
    std::cout << std::endl;

    intern.signForm(contract);
    std::cout << contract << std::endl;
    std::cout << std::endl;
    
    john.signForm(contract);
    std::cout << contract << std::endl;
    std::cout << std::endl;

    return 0;
}