/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 11:17:15 by hsamira           #+#    #+#             */
/*   Updated: 2026/02/05 11:36:37 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(const std::string& name, Weapon& weapon): _name(name), _weapon(weapon)
{
}
HumanA::~HumanA(void)
{
}
void HumanA::attack() const
{
    std::cout << this->_name << " attacks with their " <<this->_weapon.getType() << std::endl;
}