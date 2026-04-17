/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_prnthex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manmanuk <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 17:00:06 by manmanuk          #+#    #+#             */
/*   Updated: 2026/02/27 20:52:37 by manmanuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_prnthux(unsigned int h, char i)
{
	int		count;
	char	*base;

	count = 0;
	base = "0123456789abcdef";
	if (i == 'X')
		base = "0123456789ABCDEF";
	if (h >= 16)
		count += ft_prnthux(h / 16, i);
	count += write (1, &base[h % 16], 1);
	return (count);
}
