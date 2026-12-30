/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   new_cmds_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 20:13:48 by gramos-l          #+#    #+#             */
/*   Updated: 2025/06/30 22:08:41 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "include/pipex.h"

int	has_slash(const char *cmd)
{
	char	*slash_pos;
	int		contains_slash;

	slash_pos = ft_strchr(cmd, '/');
	if (slash_pos != NULL)
	{
		contains_slash = 1;
	}
	else
	{
		contains_slash = 0;
	}
	return (contains_slash);
}

int	is_executable(const char *path)
{
	int	access_ret;
	int	executable;

	access_ret = access(path, X_OK);
	if (access_ret == 0)
	{
		executable = 1;
	}
	else
	{
		executable = 0;
	}
	return (executable);
}

const char	*get_path_env(char **envp)
{
	char	**p;

	p = envp;
	while (*p)
	{
		if (ft_strncmp(*p, "PATH=", 5) == 0)
			return ((*p) + 5);
		p++;
	}
	return (NULL);
}

char	*build_candidate(const char *dir, const char *cmd)
{
	size_t	len_dir;
	size_t	len_cmd;
	char	*cand;

	len_dir = ft_strlen(dir);
	len_cmd = ft_strlen(cmd);
	cand = malloc(len_dir + 1 + len_cmd + 1);
	if (!cand)
		return (NULL);
	ft_memcpy(cand, dir, len_dir);
	cand[len_dir] = '/';
	ft_memcpy(cand + len_dir + 1, cmd, len_cmd + 1);
	return (cand);
}

char	*duplicate_path_env(const char *path_env)
{
	char	*copy;

	copy = ft_strdup(path_env);
	return (copy);
}
