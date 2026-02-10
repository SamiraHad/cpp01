/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 10:25:41 by hsamira           #+#    #+#             */
/*   Updated: 2026/02/08 16:31:19 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main()
{
      std::string str = "HI THIS IS BRAIN";
      std::string* stringPTR = &str;
      std::string& stringREF = str;
      
      std::cout << "The memory address of the string variable : " << &str << std::endl;
      std::cout << "The memory address held by stringPTR : " << stringPTR << std::endl;
      std::cout << "The memory address held by stringREF. : " << &stringREF << std::endl;

      std::cout << "The value of the string variable : " << str << std::endl;
      std::cout << "The value pointed to by stringPTR : " << *stringPTR << std::endl;
      std::cout << "The value pointed tostd:: by stringREF : " << stringREF << std::endl;
      
      return(0);
}
