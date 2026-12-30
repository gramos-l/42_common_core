/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 14:17:03 by gramos-l          #+#    #+#             */
/*   Updated: 2025/07/02 07:55:08 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "include/pipex.h"

void	error_exit(const char *msg)
{
	perror(msg);
	exit(EXIT_FAILURE);
}

char	**build_argv(char *cmd)
{
	char	**args;
	int		i;

	args = ft_split(cmd, ' ');
	if (!args || !args[0])
		error_exit("Failed split or invalid command");
	i = 0;
	while (args[i])
	{
		args[i] = strip_quotes(args[i]);
		i++;
	}
	return (args);
}
