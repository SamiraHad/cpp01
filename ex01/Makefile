# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/30 16:42:41 by hsamira           #+#    #+#              #
#    Updated: 2026/02/02 11:44:50 by hsamira          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = Moarbrainz
CXX = c++
CXXFLAG = -Wall -Werror -Wextra -std=c++98

SRC = Zombie.cpp zombieHorde.cpp  main.cpp
OBJ = $(SRC:.cpp=.o)

all : $(NAME)

$(NAME) : $(OBJ) 
	$(CXX) $(CXXFLAG) $(OBJ) -o $(NAME)
	
%.o : %.cpp
	$(CXX) $(CXXFLAG) -c $< -o $@

clean: 
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
	
