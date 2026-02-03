/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 11:17:35 by hsamira           #+#    #+#             */
/*   Updated: 2026/02/03 15:37:54 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(const std::string& type)
{
    _type = type;
}
Weapon::~Weapon()
{
    
}
const std::string& Weapon::getType() const
{
    return(this->_type);
}

void Weapon::setType(const std::string& newType)
{
    this->_type = newType;
}
