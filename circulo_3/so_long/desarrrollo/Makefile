NAME = so_long

# ─── COMPILADOR ─────────────────────────────────────────────────────
CC = gcc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

# ─── DIRECTORIOS ────────────────────────────────────────────────────
SRC_DIR = src
OBJ_DIR = obj
INC_DIR = include

# ─── LIBRERÍAS ──────────────────────────────────────────────────────
LIBFT_DIR = Libft
GNL_DIR = GNL
MLX_DIR = minilibx-linux

LIBFT = $(LIBFT_DIR)/libft.a
GNL = $(GNL_DIR)/libftgnl.a
MLX = $(MLX_DIR)/libmlx.a

# ─── ARCHIVOS FUENTE ───────────────────────────────────────────────
SRCS = $(wildcard $(SRC_DIR)/*.c)
OBJS = $(SRCS:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

# ─── INCLUDES ───────────────────────────────────────────────────────
INCLUDES = -I$(INC_DIR) -I$(LIBFT_DIR) -I$(GNL_DIR) -I$(MLX_DIR)

# ─── LINKING FLAGS ──────────────────────────────────────────────────
MLX_FLAGS = -L$(MLX_DIR) -lmlx -lXext -lX11 -lm -lbsd
LIB_FLAGS = -L$(LIBFT_DIR) -lft -L$(GNL_DIR) -lftgnl

# ─── REGLA PRINCIPAL ────────────────────────────────────────────────
all: $(NAME)

$(NAME): $(LIBFT) $(GNL) $(MLX) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME) $(MLX_FLAGS) $(LIB_FLAGS)

# ─── OBJETOS ────────────────────────────────────────────────────────
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

# ─── LIBRERÍAS ──────────────────────────────────────────────────────
$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(GNL):
	$(MAKE) -C $(GNL_DIR)

$(MLX):
	$(MAKE) -C $(MLX_DIR)

# ─── LIMPIEZA ───────────────────────────────────────────────────────
clean:
	$(RM) -r $(OBJ_DIR)
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(GNL_DIR) clean
	$(MAKE) -C $(MLX_DIR) clean

fclean: clean
	$(RM) $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(MAKE) -C $(GNL_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
