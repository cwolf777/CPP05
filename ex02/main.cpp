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
#include <iostream>
 
int main() 
{

    ShrubberyCreationForm eins("Ziel");
    std::cout << eins << std::endl;
    std::cout << std::endl;

    Bureaucrat chef("john",1);
    chef.signForm(eins);
    std::cout << eins << std::endl;
    std::cout << std::endl;

    ShrubberyCreationForm zwei("NeuesZiel");

    eins = zwei;
    std::cout << eins << std::endl;
    std::cout << std::endl;

    //schauen ob signed geaendert wurde  bei copy assignment operator

}