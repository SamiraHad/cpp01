/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 11:17:21 by hsamira           #+#    #+#             */
/*   Updated: 2026/02/05 12:11:12 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(const std::string& name):_name(name)
{
    
}
HumanB::~HumanB(void)
{
}
void HumanB::attack() const
{
    if(_weapon != NULL)
        std::cout << this->_name << " attacks with their " << this->_weapon->getType() <<std::endl;
    else
        std::cout << this->_name << " attacks with their bare hands." <<std::endl;
    
}

void HumanB::setWeapon(Weapon& weapon)
{
   this->_weapon = &weapon;
}
