
# --- Nombre del ejecutable ---
NAME		:= pipex

# --- Compilador y flags ---
CC			:= gcc
CFLAGS		:= -Wall -Wextra -Werror -g

# --- Rutas ---
LIBFT_DIR	:= include/Libft
LIBFT		:= $(LIBFT_DIR)/libft.a
INCLUDES	:= -I include -I $(LIBFT_DIR)

# --- Fuentes y objetos ---
SRCS		:= main_pipex.c utils.c new_cmds_utils.c children.c cmd_utils.c cmd_utils2.c 
OBJS		:= $(SRCS:.c=.o)

# --- Objetivos por defecto ---
all: $(NAME)

# --- Enlazar pipex con libft ---
$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

# --- Construir libft si hace falta ---
$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

# --- Compilar .c → .o ---
%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

# --- Limpiar objetos ---
clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -f $(OBJS)

# --- Limpiar todo (incluido ejecutables) ---
fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME)

# --- Reconstrucción completa ---
re: fclean all

.PHONY: all clean fclean re
