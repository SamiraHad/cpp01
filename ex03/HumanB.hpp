/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 11:17:25 by hsamira           #+#    #+#             */
/*   Updated: 2026/02/03 15:18:46 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "Weapon.hpp"

class HumanB
{
    private:
        std::string const _name;
        Weapon* _weapon;
    public:
        HumanB(const std::string& name);
        ~HumanB(void);
        void attack()const;
        void setWeapon(Weapon& weapon);
};

#endif