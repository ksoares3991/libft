NAME = libft.a
CC = cc
CFLAGS = -Wall -Wextra -Werror -Iinc
AR = ar rcs
RM = rm -f

SRCS = $(shell find src -name "*.c")

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
