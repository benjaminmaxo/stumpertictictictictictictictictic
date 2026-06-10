##
## EPITECH PROJECT, 2026
## tictactoe
## File description:
## compileproject
##

NAME = tictactoe

SRC = 	src/main.c\
		src/parsing.c\

CC = epiclang

RM = rm -rf

OBJ = $(SRC:.c=.o)

CFLAGS += -Wall -Wextra -Iinclude


$(NAME):all

all: $(OBJ)
	$(CC) -o $(NAME) $(OBJ)

clean:
	$(RM) *.o

fclean: clean
	$(RM) $(NAME)
	$(RM) a.out

re: clean all

rmtemp:
	$(RM) *#
	$(RM) *~
	$(RM) vgcore*

debug: CFLAGS += -g3
debug: fclean $(OBJ)
	$(CC) $(OBJ) $(LDFLAGS)
