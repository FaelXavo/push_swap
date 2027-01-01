NAME = push_swap

LIBFT = ./libft/libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror -g

SRCS =	push_swap.c \
		quicksort.c \
		parse.c \
		parse_utils.c \
		operations.c \
		swap.c \
		rotate.c \
		reverse.c \
		push.c \
		helpers.c\
		compute_disorder.c\
		adaptivesort.c

OBJS := $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $@

%.o: %.c push_swap.h libft/libft.h
	$(CC) $(CFLAGS) -c $< -o $@

$(LIBFT): FORCE
	$(MAKE) -C ./libft

clean:
	$(MAKE) -C ./libft clean
	$(RM) $(OBJS)

fclean:
	$(MAKE) -C ./libft fclean
	$(RM) $(OBJS) $(NAME)

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re FORCE
