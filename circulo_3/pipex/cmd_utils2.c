/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cmd_utils2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 20:49:34 by gramos-l          #+#    #+#             */
/*   Updated: 2025/07/02 07:48:20 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "include/pipex.h"

char	*get_next_segment(char **cursor)
{
	char	*seg;
	char	*sep;

	seg = *cursor;
	if (!seg || !*seg)
		return (NULL);
	sep = ft_strchr(seg, ':');
	if (sep)
	{
		*sep = '\0';
		*cursor = sep + 1;
	}
	else
	{
		*cursor = NULL;
	}
	return (seg);
}

char	*try_directory(const char *dir, const char *cmd)
{
	char	*candidate;

	candidate = build_candidate(dir, cmd);
	if (!candidate)
		return (NULL);
	if (is_executable(candidate))
		return (candidate);
	free(candidate);
	return (NULL);
}

char	*search_in_path(const char *cmd, const char *path_env)
{
	char	*cursor;
	char	*segment;
	char	*found;
	char	*copy;

	found = NULL;
	copy = duplicate_path_env(path_env);
	if (!copy)
		return (NULL);
	cursor = copy;
	segment = get_next_segment(&cursor);
	while (segment)
	{
		found = try_directory(segment, cmd);
		if (found)
			break ;
		segment = get_next_segment(&cursor);
	}
	free(copy);
	return (found);
}

char	*strip_quotes(char *s)
{
	char	*orig;
	char	*dst;
	char	quote;

	orig = s;
	dst = s;
	quote = 0;
	while (*s)
	{
		if (!quote && (*s == '\'' || *s == '"'))
		{
			quote = *s++;
		}
		else if (quote && *s == quote)
		{
			quote = 0;
			s++;
		}
		else
		{
			*dst++ = *s++;
		}
	}
	*dst = '\0';
	return (orig);
}
