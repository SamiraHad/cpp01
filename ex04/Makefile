# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/05 12:19:32 by hsamira           #+#    #+#              #
#    Updated: 2026/02/07 10:05:17 by hsamira          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = replace
CXX = c++
CXXFLAG = -Wall -Wextra -Werror -std=c++98

SRC = main.cpp
	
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
