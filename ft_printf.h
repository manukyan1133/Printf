/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manmanuk <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 18:23:31 by manmanuk          #+#    #+#             */
/*   Updated: 2026/02/27 20:29:37 by manmanuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <stdlib.h>

int		ft_printf(const char *format, ...);
int		ft_prnthux(unsigned int h, char i);
int		ft_prntuns(unsigned int u);
int		ft_prntchr(char c);
int		ft_prntptr(void *p);
int		ft_prntstr(char *s);
char	*ft_itoa(int n);

#endif
