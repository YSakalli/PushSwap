/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysakalli <ysakalli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 23:02:37 by ysakalli          #+#    #+#             */
/*   Updated: 2026/04/01 18:08:44 by ysakalli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_unsigned(unsigned int n)
{
	int	count;
	int	tmp;

	count = 0;
	if (n >= 10)
	{
		tmp = ft_putnbr_unsigned(n / 10);
		if (tmp == -1)
			return (-1);
		count += tmp;
	}
	tmp = ft_putchar((n % 10) + '0');
	if (tmp == -1)
		return (-1);
	count += tmp;
	return (count);
}
