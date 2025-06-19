/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_reader_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 09:36:50 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/19 16:34:08 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"
#include "../GNL/get_next_line.h"

int	count_map_lines(const char *path)
{
	int		fd;
	int		lines;
	char	*line;

	lines = 0;
	fd = open(path, O_RDONLY);
	if (fd < 0)
	{
		perror("Error al abrir el mapa para contar");
		exit(EXIT_FAILURE);
	}
	line = get_next_line(fd);
	while (line)
	{
		lines++;
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (lines);
}

int	open_map(const char *path)
{
	int	fd;

	fd = open(path, O_RDONLY);
	if (fd < 0)
	{
		perror("Error al abrir el archivo del mapa");
		exit(EXIT_FAILURE);
	}
	return (fd);
}

char	**allocate_map(int height)
{
	char	**map;

	map = malloc(sizeof(char *) * (height + 1));
	if (!map)
	{
		write(1, "Error al asignar memoria", 24);
		exit(EXIT_FAILURE);
	}
	return (map);
}

void	read_lines(int fd, char **map)
{
	char	*line;
	int		i;
	size_t	len;

	i = 0;
	line = get_next_line(fd);
	while (line)
	{
		len = ft_strlen(line);
		if (len > 0 && line[len - 1] == '\n')
			line[len - 1] = '\0';
		map[i++] = line;
		line = get_next_line(fd);
	}
	map[i] = NULL;
}

void	free_map_copy(char **copy)
{
	int	i;

	i = 0;
	while (copy[i])
		free(copy[i++]);
	free(copy);
}
