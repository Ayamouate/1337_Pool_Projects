#compilation
CC = gcc
CFLAGS = -Wall -Wextra -Werror

SRC = ft_do_op.c ft_opr.c
OBJ = $(SRC:.c=.o)

NAME = do-op

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)
	rm -f $(NAME)
