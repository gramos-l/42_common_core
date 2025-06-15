/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/01 01:28:05 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/15 11:40:01 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# include <stdio.h>
# include <string.h>
# include <limits.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char	*get_next_line(int fd);
char	*ft_remove_line(char *buffer);
char	*ft_return_line(char *buffer);
char	*ft_read_file(int fd, char *resource);
char	*ft_strchr(const char *s, int c);
size_t	ft_strlen(const char *theline);
char	*ft_strjoin(char *s1, const char *s2);
void	*ft_memcpy(void *dst, const void *src, size_t n);

#endif
