/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 12:38:54 by hsamira           #+#    #+#             */
/*   Updated: 2026/02/02 12:25:25 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    int N = 5;
    std::string name = "Foo";
    Zombie* hordes = zombieHorde(N, name);
    
    for (int i = 0; i < N; i++)
    {
       hordes[i].annonce(); 
    }
    delete [] hordes;
    return 0;
}