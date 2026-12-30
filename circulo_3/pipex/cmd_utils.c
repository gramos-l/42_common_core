/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cmd_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 16:12:22 by gramos-l          #+#    #+#             */
/*   Updated: 2025/07/02 07:54:44 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "include/pipex.h"

char	*get_cmd_path(char *cmd, char **envp)
{
	char	*path_env;
	char	*result;

	if (ft_strchr(cmd, '/'))
	{
		if (access(cmd, X_OK) == 0)
			return (ft_strdup(cmd));
		return (NULL);
	}
	path_env = get_path_from_env(envp);
	if (!path_env)
		return (NULL);
	result = search_in_path(cmd, path_env);
	return (result);
}

char	*get_path_from_env(char **envp)
{
	int	i;

	i = 0;
	while (envp[i])
	{
		if (ft_strncmp(envp[i], "PATH=", 5) == 0)
			return (envp[i] + 5);
		i++;
	}
	return (NULL);
}

void	free_array(char **array, int start_idx)
{
	int	i;

	if (!array)
		return ;
	i = start_idx;
	while (array[i])
	{
		free(array[i]);
		i++;
	}
	free(array);
}
