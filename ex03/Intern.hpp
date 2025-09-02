/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cwolf <cwolf@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 15:01:01 by cwolf             #+#    #+#             */
/*   Updated: 2025/09/02 11:07:05 by cwolf            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "AForm.hpp"

class Intern
{
    private:
        std::string option[3] = {"shrubberycreationform", "robotomyrequestform", "presidentialpardonform"};
        int checkFormName(std::string formName);
        
        public:
        Intern();
        Intern(const Intern& other);
        Intern& operator=(const Intern& other);
        virtual ~Intern();
        AForm* makeForm(std::string formName, std::string target);
    };