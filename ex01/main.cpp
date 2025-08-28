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
        Bureaucrat bob("Bob", 151); // ungültig, zu niedrig
    } catch (std::exception &e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }
	
    try {
        Bureaucrat alice("Alice", 0); // ungültig, zu hoch
    } catch (std::exception &e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    Bureaucrat john("John", 50);
    std::cout << john << std::endl;

    std::cout << "\n===== Form Tests =====" << std::endl;
    try {
        Form invalidForm("InvalidForm", 0, 100); // ungültig, grade zu hoch
    } catch (std::exception &e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    try {
        Form invalidForm("InvalidForm", 200, 100); // ungültig, grade zu niedrig
    } catch (std::exception &e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    Form taxForm("TaxForm", 30, 10);
    std::cout << taxForm << std::endl;

    std::cout << "\n===== Signing Tests =====" << std::endl; //AB HIER CHECKEN OB PUTPUT STIMMT 
    Bureaucrat boss("Boss", 1);
    Bureaucrat intern("Intern", 150);

    // Boss unterschreibt erfolgreich
    boss.signForm(taxForm);
    std::cout << taxForm << std::endl;

    // Intern versucht, dieselbe Form zu unterschreiben
    intern.signForm(taxForm);

    // Neue Form für Tests
    Form contract("Contract", 100, 50);
    std::cout << contract << std::endl;

    // John (50) kann unterschreiben
    john.signForm(contract);
    std::cout << contract << std::endl;

    // Intern (150) scheitert
    intern.signForm(contract);
    std::cout << contract << std::endl;

    return 0;
}