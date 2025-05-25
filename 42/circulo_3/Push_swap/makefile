# Nombre del ejecutable
NAME = push_swap

# Compilador
CC = gcc

# Flags del compilador
CFLAGS = -Wall -Wextra -Werror

# Directorio de includes
INC_DIR = includes

# Fuentes y sus directorios
SRCS =	source/utils/error_utils.c \
		source/indexer.c \
		source/utils/stack_utils.c \
		source/sort/sort_type.c \
		source/sort/sort_utils.c \
		source/libft/ft_utils_1.c \
		source/libft/ft_utils_2.c \
		source/chunks/operation_chunks.c \
		source/chunks/more_utils.c \
		source/chunks/utils_chunks.c \
		source/instructions/instructions1.c \
		source/instructions/instructions2.c \
		source/main.c \
		source/init.c

# Objetos
OBJS = $(SRCS:.c=.o)

# Regla por defecto
all: $(NAME)

# Regla para el ejecutable
$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

# Regla para los objetos
%.o: %.c
	$(CC) $(CFLAGS) -I$(INC_DIR) -c $< -o $@

# Limpieza de objetos
clean:
	rm -f $(OBJS)

# Limpieza de objetos y ejecutable
fclean: clean
	rm -f $(NAME)

# Recompilación completa
re: fclean all

# Para evitar el problema de dependencias circulares, podrías necesitar
# dividir algunas reglas o usar .PHONY.  Aquí hay un ejemplo común:
.PHONY: all clean fclean re
