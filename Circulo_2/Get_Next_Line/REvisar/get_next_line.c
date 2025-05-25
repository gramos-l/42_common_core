/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 18:49:42 by gramos-l          #+#    #+#             */
/*   Updated: 2025/01/29 18:36:03 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char		*set_line( char **left_c);
static size_t	read_and_fill_buffer(int fd, char **left_c, char *buffer);
static char		*fill_line_buffer(int fd, char **left_c, char *buffer);

char	*get_next_line(int fd)
{
	static char	*left_c;
	char		*line;
	char		buffer[BUFFER_SIZE + 1];

	line = NULL;
	if (left_c == NULL)
		left_c = my_strdup("");
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	my_memset(buffer, 0, BUFFER_SIZE + 1);
	line = fill_line_buffer(fd, &left_c, buffer);
	if (!line && left_c)
	{
		free(left_c);
		left_c = NULL;
	}
	return (line);
}

static char	*set_line( char **left_c)
{
	char	*line;
	char	*new_left;
	size_t	i;
	int		offset;

	line = NULL;
	new_left = NULL;
	i = 0;
	offset = 0;
	if (!*left_c)
		return (NULL);
	while ((*left_c)[i] && (*left_c)[i] != '\n')
		i++;
	if ((*left_c)[i] == '\n')
		offset = 1;
	line = my_substr(*left_c, 0, i + offset);
	if (!line)
		return (NULL);
	if ((*left_c)[i] == '\n')
		offset = 1;
	new_left = my_strdup(*left_c + i + offset);
	free(*left_c);
	*left_c = new_left;
	return (line);
}

static size_t	read_and_fill_buffer(int fd, char **left_c, char *buffer)
{
	ssize_t	b_read;
	char	*tmp;

	tmp = NULL;
	b_read = read(fd, buffer, BUFFER_SIZE);
	if (b_read > 0)
	{
		buffer[b_read] = '\0';
		if (!*left_c)
		{
			*left_c = my_strdup("");
			if (!*left_c)
				return (-1);
		}
		tmp = *left_c;
		*left_c = my_strjoin(tmp, buffer);
		free(tmp);
		if (!*left_c)
			return (-1);
		if (my_strchr(buffer, '\n'))
			return (b_read);
	}
	return (b_read);
}

static char	*fill_line_buffer(int fd, char **left_c, char *buffer)
{
	ssize_t	b_read;

	b_read = read_and_fill_buffer(fd, left_c, buffer);
	if (b_read < 0)
	{
		free(*left_c);
		*left_c = NULL;
		return (NULL);
	}
	if (b_read == 0 && (!*left_c || **left_c == '\0'))
	{
		free(*left_c);
		*left_c = NULL;
		return (NULL);
	}
	return (set_line(left_c));
}

void	free_resources(char **left_c)
{
	if (*left_c)
	{
		free(*left_c);
		*left_c = NULL;
	}
}
