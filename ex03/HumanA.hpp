/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 11:17:18 by hsamira           #+#    #+#             */
/*   Updated: 2026/02/03 15:20:30 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
#define HUMANA_HPP

#include  "Weapon.hpp"

class HumanA
{
    private:
        std::string _name;
        Weapon&  _weapon;
    public:
        HumanA(const std::string& name, Weapon& weapon);
        ~HumanA(void);
        void attack(void) const;
};

#endif