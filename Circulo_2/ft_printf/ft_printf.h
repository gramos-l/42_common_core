/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gramos-l <gramos-l@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/27 19:41:30 by gramos-l          #+#    #+#             */
/*   Updated: 2024/05/28 19:30:57 by gramos-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>
# include <limits.h>
# include <stdlib.h>
# include <string.h>

// MANDATORY PRINTF
int		identifier(va_list parameter, char complete_str);
int		ft_printf(char const *total_str, ...);

int		ft_char(int c);
int		ft_str(char s[]);
int		ft_int(int nb);
int		ft_uint(unsigned int nb);
int		ft_hex_upper(unsigned long long nb);
int		ft_hex_low(unsigned long long nb);
int		ft_ptr(unsigned long long nb);
size_t	ft_strlen( const char *s);
#endif