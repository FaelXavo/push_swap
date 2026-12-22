NAME = push_swap.a
LIBFT = ./libft/libft.a
CC = cc
SRCS = 

CFLAGS = -Wall -Wextra -Werror
OBJS := $(SRCS:.c=.o)

all: ${NAME}

${NAME}: ${OBJS}
		make -C ./libft
		cp $(LIBFT) $(NAME)
		ar -rcs ${NAME} ${OBJS}
%.o: %.c
		${CC} ${CFLAGS} -c $< -o $@
clean:
		rm -f $(OBJS)
fclean: clean
		rm -f $(NAME)
re: fclean all
