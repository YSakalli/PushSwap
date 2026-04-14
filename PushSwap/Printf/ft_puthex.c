/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysakalli <ysakalli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 18:05:49 by ysakalli          #+#    #+#             */
/*   Updated: 2026/04/01 19:05:16 by ysakalli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned int n, int uppercase)
{
	char	*base;
	int		count;
	int		tmp;

	count = 0;
	base = "0123456789ABCDEF";
	if (!uppercase)
		base = "0123456789abcdef";
	if (n >= 16)
	{
		tmp = ft_puthex(n / 16, uppercase);
		if (tmp == -1)
			return (-1);
		count += tmp;
	}
	tmp = write(1, &base[n % 16], 1);
	if (tmp == -1)
		return (-1);
	count += tmp;
	return (count);
}

int	ft_puthex_ul(unsigned long n)
{
	char	*base;
	int		count;
	int		tmp;

	base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
	{
		tmp = ft_puthex_ul(n / 16);
		if (tmp == -1)
			return (-1);
		count += tmp;
	}
	tmp = write(1, &base[n % 16], 1);
	if (tmp == -1)
		return (-1);
	count += tmp;
	return (count);
}
