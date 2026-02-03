# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/02 14:23:17 by hsamira           #+#    #+#              #
#    Updated: 2026/02/03 11:07:00 by hsamira          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = HiThisIsBrain
CXX = c++
CXXFLAG = -Wall -Werror -Wextra -std=c++98

SRC = main.cpp
OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME) : $(OBJ)
	$(CXX) $(CXXFLAG) $(OBJ) -o $(NAME)
	
%.o:%.cpp
	$(CXX) $(CXXFLAG)  -c $< -o $@ 

clean: 
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	
re : fclean all

.PHONY : clean fclean all re
