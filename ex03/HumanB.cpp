/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 11:17:21 by hsamira           #+#    #+#             */
/*   Updated: 2026/02/03 16:25:01 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(const std::string& name):_name(name), _weapon(NULL)
{
    
}
HumanB::~HumanB(void)
{
}
void HumanB::attack() const
{
   if (_weapon)
		std::cout << _name << " attacks with their "
				  << _weapon->getType() << std::endl;
	else
		std::cout << _name << " attacks with their bare hands"
				  << std::endl;
    
}

void HumanB::setWeapon(Weapon& weapon)
{
    _weapon = &weapon;
}
