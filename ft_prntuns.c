/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_prntuns.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manmanuk <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 19:43:10 by manmanuk          #+#    #+#             */
/*   Updated: 2026/02/27 21:04:55 by manmanuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_prntuns(unsigned int u)
{
	int		count;
	char	c;

	count = 0;
	if (u >= 10)
		count += ft_prntuns(u / 10);
	c = (u % 10) + '0';
	count += write (1, &c, 1);
	return (count);
}
