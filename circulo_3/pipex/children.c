/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   children.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 15:33:44 by gramos-l          #+#    #+#             */
/*   Updated: 2025/07/03 18:39:35 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "include/pipex.h"

pid_t	first_child(char *cmd, char **envp, int fd[2], int infile)
{
	pid_t	first_child_pid;

	first_child_pid = fork();
	if (first_child_pid < 0)
		error_exit("Failed fork for first child");
	if (first_child_pid == 0)
	{
		close(fd[0]);
		exec_child(cmd, envp, infile, fd[1]);
	}
	return (first_child_pid);
}

pid_t	second_child(char *cmd, char **envp, int fd[2], char *out)
{
	pid_t	second_child_pid;
	int		fd_out;

	second_child_pid = fork();
	if (second_child_pid < 0)
		error_exit("Failed fork for second child");
	if (second_child_pid == 0)
	{
		fd_out = open(out, O_CREAT | O_RDWR | O_TRUNC, 0644);
		close(fd[1]);
		exec_child(cmd, envp, fd[0], fd_out);
	}
	return (second_child_pid);
}

void	check_path(char **args, char *path)
{
	if (!path)
	{
		free_array(args, 0);
		ft_putstr_fd("Command not found: ", STDERR_FILENO);
		ft_putendl_fd(args[0], STDERR_FILENO);
		exit(127);
	}
}

void	exec_child(char *cmd, char **envp, int in_fd, int out_fd)
{
	char	**args;
	char	*path;

	args = build_argv(cmd);
	path = get_cmd_path(args[0], envp);
	check_path(args, path);
	if (dup2(in_fd, STDIN_FILENO) < 0
		|| dup2(out_fd, STDOUT_FILENO) < 0)
	{
		perror("dup2 failed");
		free(path);
		free_array(args, 0);
		exit(EXIT_FAILURE);
	}
	close(in_fd);
	close(out_fd);
	execve(path, args, envp);
	perror("execve failed");
	free(path);
	free_array(args, 0);
	perror(args[0]);
	free(path);
	free_array(args, 0);
	exit(127);
}
