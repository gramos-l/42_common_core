/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 21:08:13 by gramos-l          #+#    #+#             */
/*   Updated: 2025/07/03 18:41:29 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H

/* --- Cabeceras de sistema --- */
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# include <sys/types.h>
# include <sys/stat.h>
# include <sys/wait.h>
# include <stdio.h>
# include <errno.h>
# include "Libft/libft.h"


void		init_pipex(char **argv, char **envp, int infile);
pid_t		first_child(char *cmd, char **envp, int fd[2], int infile);
pid_t		second_child(char *cmd, char **envp, int fd[2], char *out);
void		exec_child(char *cmd, char **envp, int fd_input, int fd_output);
char		**build_argv(char *cmd);
char		*strip_quotes(char *s);
char		*get_cmd_path(char *cmd, char **envp);
char		*get_path_from_env(char **envp);
char		*search_in_path(const char *cmd, const char *path_env);
char		*duplicate_path_env(const char *path_env);
char		*get_next_segment(char **cursor);
char		*try_directory(const char *dir, const char *cmd);
char		*build_candidate(const char *dir, const char *cmd);
int			is_executable(const char *path);
void		check_path(char **args, char *path);
void		free_array(char **array, int start_idx);
void		error_exit(const char *msg);

#endif
