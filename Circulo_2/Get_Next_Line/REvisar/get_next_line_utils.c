/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 18:12:13 by gramos-l          #+#    #+#             */
/*   Updated: 2025/01/31 20:35:04 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_strdup(char *s1)
{
	size_t	len;
	char	*dest;

	len = my_strlen(s1);
	dest = malloc((len + 1) * sizeof(char));
	if (!s1)
		return (NULL);
	if (!dest)
		return (NULL);
	my_memcpy(dest, s1, len);
	return (dest);
}

size_t	ft_strlen(const char *s)
{
	size_t	len;

	len = 0;
	while (s && s[len])
		len++;
	return (len);
}

char	*ft_substr(char *s, unsigned int start, size_t len)
{
	size_t	max_len;
	char	*sub;

	sub = malloc((len + 1) * sizeof(char));
	max_len = ft_strlen(s + start);
	if (!s || start >= ft_strlen(s))
		return (ft_strdup(""));
	if (len > max_len)
		len = max_len;
	if (!sub)
		return (NULL);
	my_memcpy(sub, s + start, len);
	return (sub);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		i;
	int		long1;
	int		long2;
	char	*str;

	if (s1 && s2)
	{
		long1 = ft_strlen(s1);
		long2 = ft_strlen(s2);
		str = (char *)malloc(sizeof(char) * (long1 + long2 + 1));
		if (str == NULL)
			return (NULL);
		i = -1;
		while (s1[++i])
			str[i] = s1[i];
		i = -1;
		while (s2[++i])
		{
			str[long1] = s2[i];
			long1++;
		}
		str[long1] = '\0';
		return (str);
	}
	return (NULL);
}

void	fill_str(char *res, char *s1, char *s2)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	j = 0;
	if (s1)
		while (s1[j])
			res[i++] = s1[j++];
	j = 0;
	if (s2)
		while (s2[j])
			res[i++] = s2[j++];
	res[i] = '\0';
}
char	*my_strchr(const char *s, int c)
{
	if (!s)
		return (NULL);
	while (*s)
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if (c == 0)
		return ((char *)s);
	else
		return (NULL);
}

void	*my_memcpy(void *dest, const void *src, size_t n)
{
	char		*d;
	const char	*s;

	s = (const char *)src;
	d = (char *)dest;
	if (!dest || !src)
		return (NULL);
	while (n--)
		*d++ = *s++;
	return (dest);
}

void	*my_memset(void *b, int c, size_t len)
{
	size_t			i;
	unsigned char	*ptr;

	i = 0;
	ptr = (unsigned char *)b;
	while (i < len)
		ptr[i++] = (unsigned char)c;
	return (b);
}

