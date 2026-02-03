# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/30 11:51:08 by hsamira           #+#    #+#              #
#    Updated: 2026/02/03 11:28:13 by hsamira          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME =  BraiiiiiiinnnzzzZ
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
