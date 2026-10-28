# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/27 12:00:45 by mgougriz          #+#    #+#              #
#    Updated: 2026/10/28 10:45:17 by mgougriz         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a
CC = gcc
CFLAGS = -Wall -Wextra -Werror
SRC = $(wildcard *.c)
OBJ = $(SRC:%.c=%.o)
AR = ar
ARFLAGS = rcs
HEADER = libft.h

all: ${NAME}

${NAME}: $(OBJ)
	${AR} ${ARFLAGS} $(NAME) $(OBJ)

%.o: %.c $(HEADER)
	${CC} ${CFLAGS} -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re