NAME = ventana

SRC = main.c

#Minilibx
MLX_DIR = minilibx-linux
MLX_LIB = $(MLX_DIR)/libmlx.a
MLX_FLAGS = -L$(MLX_DIR) -lmlx -lXext -lX11 -lm
MLX_INC = -I$(MLX_DIR)

CC = gcc 

CFLAGS = -Wall -Wextra -Werror

all: $(MLX_LIB) $(NAME)

$(NAME): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(NAME) $(MLX_FLAGS) $(MLX_INC)

$(MLX_LIB):
	$(make) -C $(MLX_DIR)

clean:
	$(MAKE) -C $(MLX_DIR) clean

fclean: clean
	rm -f $(NAME)
re: fclean all
