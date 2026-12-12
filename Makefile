NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = push_swap.c split.c atoi.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME) : $(OBJS)
	$(CC) -g $(CFLAGS) $^ -o $@

%.o: %.c
	$(CC) -g $(CFLAGS) -c $< -o $@

clean: 
	rm -f *.o
fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: clean fclean re all
