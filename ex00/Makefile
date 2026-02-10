# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/30 11:51:08 by hsamira           #+#    #+#              #
#    Updated: 2026/02/08 14:42:16 by hsamira          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = zombie
CXX = c++
CXXFLAG = -Wall -Wextra -Werror -std=c++98

SRC = newZombie.cpp \
	  randomChump.cpp \
	  Zombie.cpp \
	  main.cpp
	
OBJ = $(SRC:.cpp=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	$(CXX) $(CXXFLAG) $(OBJ) -o $(NAME)

%.o : %.cpp
	$(CXX) $(CXXFLAG) -c $< -o $@


clean :
	 rm -f $(OBJ)
	 
fclean : clean
		rm -f $(NAME)
		
re : fclean all

.PHONY : re clean fclean all
