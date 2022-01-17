##
## EPITECH PROJECT, 2020
## makefile
## File description:
## makefile
##

SRC	=	z.c	\

OBJ = $(SRC:.c=.o)

CFLAGS += -std=gnu17 -Wall -Wextra

NAME = z

$(NAME):	$(OBJ)
		gcc -o $(NAME) $(OBJ)

all:	$(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re
