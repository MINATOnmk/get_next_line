NAME = libft.a

CC = cc

# CFLAGS = -Wall -Wextra -Werror

AR = ar rc

SRC = get_next_line_utils.c\

OBJ =$(SRC:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ)

%.o : %.c
	$(CC) $(CFLAGS) -c $< -o $@
	$(AR) $(NAME) $@

fclean : clean
	rm -f $(NAME)

clean :
	rm -f $(OBJ)

re : fclean all