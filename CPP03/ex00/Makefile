# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: bchagas- <bchagas-@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/16 02:13:07 by bchagas-          #+#    #+#              #
#    Updated: 2026/12/16 02:13:28 by bchagas-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME = claptrap

CC = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98

INCLUDES = -Iinclude

SRC = src/main.cpp \
      src/ClapTrap.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
