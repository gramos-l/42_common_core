/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_pipex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 19:52:13 by gramos-l          #+#    #+#             */
/*   Updated: 2025/07/03 18:41:45 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "include/pipex.h"

int	main(int argc, char **argv, char **envp)
{
	int	infile;

	if (argc != 5)
	{
		error_exit("You need to write 4 args");
	}
	infile = open(argv[1], O_RDONLY);
	if (infile < 0)
	{
		close(infile);
		error_exit("there´s an error with the infile, check it please");
	}
	init_pipex(argv, envp, infile);
	return (0);
}

void	init_pipex(char **argv, char **envp, int infile)
{
	int		fds[2];
	pid_t	p1;
	pid_t	p2;
	int		status;

	if (pipe(fds) == -1)
		error_exit("pipe falló");
	p1 = first_child(argv[2], envp, fds, infile);
	close(fds[1]);
	p2 = second_child(argv[3], envp, fds, argv[4]);
	close(fds[0]);
	close(infile);
	waitpid(p1, NULL, 0);
	waitpid(p2, &status, 0);
	if (WIFEXITED(status))
		exit(WEXITSTATUS(status));
	exit(EXIT_FAILURE);
}
