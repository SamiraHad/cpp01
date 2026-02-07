# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/07 12:04:48 by hsamira           #+#    #+#              #
#    Updated: 2026/02/07 14:59:45 by hsamira          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = Harl
CXX = c++
CXXFLAG = -Wall -Wextra -Werror -std=c++98

SRC = Harl.cpp main.cpp
	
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

