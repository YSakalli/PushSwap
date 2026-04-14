NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = src/main.c \
	  stack/stack_init.c \
	  stack/stack_utils.c \
	  stack/stack_free.c \
	  operations/swap.c \
	  operations/push.c \
	  operations/rotate.c \
	  operations/reverse.c \
	  algorithms/simple.c \
	  algorithms/complex.c \
	  algorithms/medium.c

 
OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME) -lm

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all