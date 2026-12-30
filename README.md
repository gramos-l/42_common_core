# 42 Common Core

Proyectos del Common Core de 42 Madrid, en C, ordenados por círculos. Todos se compilan con `-Wall -Wextra -Werror` y siguen la Norma de 42.

## Círculo 1

### libft — `Circulo_1/libft`
Mi propia biblioteca de C: reimplementa funciones de la libc (`strlen`, `memcpy`, `atoi`, `strdup`…) y añade otras como `ft_split`, `ft_itoa` o `ft_strjoin`.
**Se aprende:** gestión manual de memoria, punteros, casos límite y a construir una biblioteca estática con `ar`.

```bash
cd Circulo_1/libft && make        # genera libft.a
```

## Círculo 2

### ft_printf — `Circulo_2/ft_printf`
Reimplementación de `printf` con las conversiones `%c %s %p %d %i %u %x %X %%`.
**Se aprende:** funciones variádicas (`va_list`), conversión de bases y a escribir en la salida sin buffers de la libc.

```bash
cd Circulo_2/ft_printf && make    # genera libftprintf.a
```

### get_next_line — `Circulo_2/Get_Next_Line`
Lee un descriptor de archivo línea a línea, con cada llamada devolviendo la siguiente línea. La versión con bonus (varios descriptores a la vez) y su makefile están en `Reescribir/`; la raíz y `REvisar/` guardan versiones anteriores.
**Se aprende:** variables estáticas, lectura con un `BUFFER_SIZE` arbitrario y cómo evitar fugas de memoria.

```bash
cd Circulo_2/Get_Next_Line/Reescribir && make    # genera get_next_line.a
```

## Círculo 3

### push_swap — `circulo_3/Push_swap`
Ordena una lista de enteros con dos pilas y un juego limitado de operaciones (`sa`, `pb`, `ra`, `rra`…), intentando usar el menor número posible. Para listas grandes reparte los valores en bloques (*chunks*).
**Se aprende:** algoritmos de ordenación, análisis de complejidad y validación de la entrada (duplicados, desbordamientos).

```bash
cd circulo_3/Push_swap && make
./push_swap 3 2 5 1 4             # imprime las operaciones
./push_swap 3 2 5 1 4 | wc -l     # cuántas operaciones ha usado
```

### pipex — `circulo_3/pipex`
Reproduce la tubería de la shell `< infile cmd1 | cmd2 > outfile`.
**Se aprende:** procesos (`fork`, `waitpid`), tuberías, redirección con `dup2`, `execve` y la búsqueda de comandos en el `PATH`. Ver su [README](circulo_3/pipex/README.md).

```bash
cd circulo_3/pipex && make
./pipex infile "grep hola" "wc -l" outfile
```

### so_long — `circulo_3/so_long/desarrrollo`
Juego 2D con vista cenital: el jugador recoge todos los objetos y llega a la salida. Lee mapas `.ber`, comprueba que sean válidos (cerrados por muros y con un camino posible) y los dibuja con MiniLibX.
**Se aprende:** gráficos con MiniLibX, eventos de teclado, *parsing* y validación de mapas, y búsqueda de caminos (*flood fill*).

Necesita Linux con X11 (usa `minilibx-linux`).

```bash
cd circulo_3/so_long/desarrrollo && make
./so_long map_1.ber
```
