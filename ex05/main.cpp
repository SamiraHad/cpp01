/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 12:04:44 by hsamira           #+#    #+#             */
/*   Updated: 2026/02/08 11:21:52 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(int ac, char **av)
{
    Harl H;
    
    if (ac != 2)
    {
        std::cerr << "Invalid number of arguments"<< std::endl;
        return 1;
    }
    H.complain(av[1]);
    return 0;
}