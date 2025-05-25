/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/27 23:31:53 by gramos-l          #+#    #+#             */
/*   Updated: 2025/01/31 20:37:24 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# include <stdio.h>
# include <string.h>

char			*get_next_line(int fd);
void			free_resources(char **left_c);
char			*my_strdup(const char *s1);
size_t			my_strlen(const char *s);
char			*my_substr(char *s, unsigned int start, size_t len);
char			*my_strjoin(char const *s1, char const *s2);
char			*my_strchr(const char *s, int c);
void			*my_memcpy(void *dest, const void *src, size_t n);
void			*my_memset(void *b, int c, size_t len);

#endif
// #ifndef GET_NEXT_LINE_H
// # define GET_NEXT_LINE_H

// # include <stdlib.h>
// # include <unistd.h>

// char	*get_next_line(int fd);
// char	*my_strdup(const char *s1);
// char	*my_strchr(const char *s, int c);
// char	*my_strjoin(const char *s1, const char *s2);
// char	*my_substr(const char *s, unsigned int start, size_t len);
// void	*my_memset(void *b, int c, size_t len);

// #endif
