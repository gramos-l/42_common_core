/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 14:15:43 by gramos-l          #+#    #+#             */
/*   Updated: 2025/07/01 03:25:53 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "include/pipex.h"

/*we need fd[2], because we are going to have fd[0] as the lecture
extrme of the pipe
and fd[1] as the writting extreme of the pipe
then we need only 2 sons because of the number of cmds we have
to execute, that the reason why we only declare 2 pid´s
now we have to create our children with 2 auxiliar functions,
then we will clean the parent proccess and wawit the children.*/
pid_t	spawn_writer(char *cmd, char **envp, int infile, int fd[2])
{
	pid_t	pid;

	pid = fork();
	if (pid < 0)
		error_exit("fork failed");
	if (pid == 0)
	{
		close(fd[0]);
		exec_child(cmd, envp, infile, fd[1]);
	}
	return (pid);
}

pid_t	spawn_reader(char *cmd, char **envp, int fd[2], int outfile)
{
	pid_t	pid;

	pid = fork();
	if (pid < 0)
		error_exit("fork failed");
	if (pid == 0)
	{
		close(fd[1]);
		exec_child(cmd, envp, fd[0], outfile);
	}
	return (pid);
}

void	init_pipex(char **argv, char **envp, int infile, int outfile)
{
	int		fds[2];
	pid_t	p1;
	pid_t	p2;

	if (pipe(fds) == -1)
		error_exit("pipe falló");
	p1 = spawn_writer(argv[2], envp, infile, fds);
	close(fds[1]);
	p2 = spawn_reader(argv[3], envp, fds, outfile);
	close(fds[0]);
	close(infile);
	close(outfile);
	waitpid(p1, NULL, 0);
	waitpid(p2, NULL, 0);
}
