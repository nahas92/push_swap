NAME = push_swap

SRC = push_swap.c parsing.c indexing.c sorting.c \
      stack_swap.c stack_push.c stack_rotate.c stack_reverse.c utils.c

CC = cc
CFLAGS = -Wall -Wextra -Werror

OBJS = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS) ./libft/libft.a

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all