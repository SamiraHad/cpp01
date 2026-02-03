/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 14:17:30 by hsamira           #+#    #+#             */
/*   Updated: 2026/02/02 14:17:39 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string name):_name(name)
{
    std::cout << this->_name << " : created" << std::endl;
}

Zombie::~Zombie()
{
    std::cout << this->_name << " : is destroyed" << std::endl;
}

void Zombie::annonce(void)
{
    std::cout << this->_name << " : BraiiiiiiinnnzzzZ..." << std::endl;
}
