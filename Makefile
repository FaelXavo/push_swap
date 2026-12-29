NAME = push_swap

LIBFT = ./libft/libft.a

CC = cc -Wall -Wextra -Werror -g

SRCS =	push_swap.c \
		bubble_sort.c \
		parse.c \
		parse_utils.c \
		operations.c \
		helpers.c

OBJS := $(SRCS:.c=.o)

all: ${NAME}

${NAME}: ${OBJS}
		make -C ./libft
		$(CC) $(OBJS) $(LIBFT) -o $(NAME)

clean:
		make -C ./libft clean
		rm -f $(OBJS)

fclean: clean
		make -C ./libft fclean
		rm -f $(NAME)

re: fclean all
