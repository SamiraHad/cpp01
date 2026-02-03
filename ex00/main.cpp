/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 14:38:17 by hsamira           #+#    #+#             */
/*   Updated: 2026/02/02 14:17:45 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    Zombie* ZombieHeap;
    ZombieHeap = newZombie("zombieHeap");
    ZombieHeap->annonce();
    delete ZombieHeap;
    std::cout << std::endl; 
    randomChump("zombieStack");
    return (0);
}