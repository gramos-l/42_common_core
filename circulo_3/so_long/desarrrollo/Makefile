# ─── COMPILADOR Y FLAGS ───────────────────────────────────────
CC		= gcc
CFLAGS	= -Wall -Wextra -Werror
MLX		= -L./minilibx-linux -lmlx -lXext -lX11
LIBFT	= -L./Libft -lft

# ─── ARCHIVOS ─────────────────────────────────────────────────
NAME	= so_long

SRC_DIR = src
SRCS =	$(SRC_DIR)/main.c \
		$(SRC_DIR)/args.c \
		$(SRC_DIR)/ending.c \
		$(SRC_DIR)/events.c \
		$(SRC_DIR)/free_and_errors.c \
		$(SRC_DIR)/init.c \
		$(SRC_DIR)/map_reader.c \
		$(SRC_DIR)/map_reader_utils.c \
		$(SRC_DIR)/map_utils.c \
		$(SRC_DIR)/map_validator.c \
		$(SRC_DIR)/player.c \
		$(SRC_DIR)/textures.c \
		$(SRC_DIR)/utils.c

OBJS = $(SRCS:.c=.o)

INCLUDES = -I./include -I./Libft -I./minilibx-linux

# ─── REGLAS ────────────────────────────────────────────────────
all: $(NAME)

$(NAME): $(OBJS)
	@make -C ./GNL
	@make -C ./Libft
	@make -C ./minilibx-linux
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME) $(MLX) $(LIBFT) -L./GNL -lftgnl

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@ $(INCLUDES)

clean:
	@rm -f $(OBJS)
	@make clean -C ./Libft
	@make clean -C ./minilibx-linux

fclean: clean
	@rm -f $(NAME)
	@make fclean -C ./Libft

re: fclean all

.PHONY: all clean fclean re
