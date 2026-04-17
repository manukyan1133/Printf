/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manmanuk <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 18:38:02 by manmanuk          #+#    #+#             */
/*   Updated: 2026/02/27 20:33:59 by manmanuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_handle(char spec, va_list args);

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	count = 0;
	va_start(args, format);
	while (*format)
	{
		if (*format == '%' && *(format + 1))
		{
			format++;
			count += ft_handle(*format, args);
		}
		else
			count += write(1, format, 1);
		format++;
	}
	va_end(args);
	return (count);
}

int	ft_handle(char spec, va_list args)
{
	char	*str;
	int		len;

	if (spec == 'c')
		return (ft_prntchr(va_arg(args, int)));
	else if (spec == 's')
		return (ft_prntstr(va_arg(args, char *)));
	else if (spec == 'd' || spec == 'i')
	{
		str = ft_itoa(va_arg(args, int));
		if (!str)
			return (0);
		len = ft_prntstr(str);
		free(str);
		return (len);
	}
	else if (spec == 'u')
		return (ft_prntuns(va_arg(args, unsigned int)));
	else if (spec == 'x' || spec == 'X')
		return (ft_prnthux(va_arg(args, unsigned int), spec));
	else if (spec == 'p')
		return (ft_prntptr(va_arg(args, void *)));
	else if (spec == '%')
		return (ft_prntchr('%'));
	return (0);
}
