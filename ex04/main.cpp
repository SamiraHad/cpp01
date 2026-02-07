/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 12:19:27 by hsamira           #+#    #+#             */
/*   Updated: 2026/02/07 11:51:49 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>

int main(int ac, char **av)
{
    if (ac != 4)
    {
        std::cerr << "Error: invalid number of arguments"  << std::endl;
        return 1;
    }
    
    const std::string filename = av[1];
    const std::string s1 = av[2]  ;
    const std::string s2 = av[3] ;
    
    if (s1.empty())
    {
        std::cerr << "Error: s1 cannot be empty" << std::endl;
        return 1;
    }
    std::ifstream ifs(filename.c_str());
    if (!ifs)
    {
        std::cerr << "Error: cannot open file" << std::endl;
        return 1;
    }

    std::string text;
    std::string line;

    while (std::getline(ifs, line))
    {
        text += line;
        if (!ifs.eof())
            text += '\n';
    }
    ifs.close();

    std::ofstream ofs((filename + ".replace").c_str());
    if (!ofs)
    {
        std::cerr << "Error: cannot create file" << std::endl;
        return 1;
    }

    std::string result;

    for (size_t i = 0; i < text.length(); )
    {
        if (text.substr(i, s1.length()) == s1)
        {
            result += s2;
            i += s1.length();
        }
        else
        {
            result += text[i];
            i++;
        }
    }
    ofs << result;
    ofs.close();
    return 0;
}