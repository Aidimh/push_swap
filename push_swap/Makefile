NAME = push_swap
CC = cc
CFLAGS = -Werror -Wall -Wextra
RM = rm -rf
SRCS = 	src/main.c\
		src/index.c\
		src/push_op.c\
		src/swap_op.c\
		src/rrotate_op.c\
		src/rotate_op.c\
		src/quick_sort.c\
		src/sort_handler.c\
		src/sort_utils.c\
		src/check.c\
		free/free.c

OBJS = $(SRCS:.c=.o)
LIBFT = libft/libft.a

all: $(NAME)

$(LIBFT):
	make -C libft

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

clean:
	$(RM) $(OBJS)
	make clean -C libft

fclean: clean
	$(RM) $(NAME)
	make fclean -C libft

re: fclean all

.PHONY: all clean fclean re