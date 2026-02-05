NAME = fractol

CC = cc -g
CFLAGS = -Wall -Werror -Wextra

CFILES = fractol.c	\
		 hooks.c	\
		 draw.c		\
		 julia.c	\
		 mandelbrot.c
OFILES = $(CFILES:.c=.o)

LIBFT = libft/libft.a
LIBMLX = MLX42/build/libmlx42.a -Iinclude -ldl -lglfw -pthread -lm

all: $(NAME)

$(NAME): $(OFILES)
	$(MAKE) -C libft/
	$(CC) $(CFLAGS) $(OFILES) $(LIBFT) $(LIBMLX) -o $(NAME)

clean:
	$(MAKE) clean -C libft/
	rm -f $(OFILES)

fclean: clean
	$(MAKE) fclean -C libft/
	rm -f $(OFILES) $(NAME)

re: fclean all

.PHONY: all clean fclean re