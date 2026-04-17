/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_prntptr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manmanuk <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 16:37:32 by manmanuk          #+#    #+#             */
/*   Updated: 2026/02/27 21:04:08 by manmanuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_prnthex_long(void *ptr)
{
	unsigned long	num;
	int				count;
	char			*base;

	count = 0;
	base = "0123456789abcdef";
	num = (unsigned long)ptr;
	if (num >= 16)
		count += ft_prnthex_long((void *)(num / 16));
	count += write(1, &base[num % 16], 1);
	return (count);
}

int	ft_prntptr(void *p)
{
	int	count;

	count = 0;
	if (!p)
		return (write (1, "(nil)", 5));
	count += write (1, "0x", 2);
	count += ft_prnthex_long(p);
	return (count);
}
