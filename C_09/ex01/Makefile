#compilation
CC = gcc
CFLAGS = -Wall -Wextra -Werror

#Directories
SRDIR = srcs
INDIR = includes

#files
SRC = $(SRDIR)/ft_putchar.c\
      $(SRDIR)/ft_putstr.c\
      $(SRDIR)/ft_swap.c\
      $(SRDIR)/ft_strcmp.c\
      $(SRDIR)/ft_strlen.c

OBJ = $(SRC:.c=.o)
NAME = libft.a
HEADER = $(INDIR)/ft.h

#create library
$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

#default rule
all: $(NAME)

#Compile .c to .o
$(SRDIR)/%.o: $(SRDIR)/%.c $(HEADER)
	$(CC) $(CFLAGS) -I $(INDIR) -c $< -o $@

#Clean object files
clean:
	rm -f $(OBJ)

#Clean objects + library
fclean:
	rm -f $(NAME)
	rm -f $(OBJ)

#Recompile everything
re: fclean all

#####main#####
#main.o: main.c $(HEADER)
#$(CC) $(CFLAGS) -I $(INDIR) -c $< -o $@
#a.out: main.o $(NAME)
#$(CC) $(CFLAGS) main.o -L. -lft -o a.out
#test: a.out
#./a.out
