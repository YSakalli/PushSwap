/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysakalli <ysakalli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 23:03:12 by ysakalli          #+#    #+#             */
/*   Updated: 2026/04/01 19:07:19 by ysakalli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(unsigned long p)
{
	int	count;
	int	tmp;

	count = 0;
	if (p == 0)
		return (write(1, "(nil)", 5));
	tmp = write(1, "0x", 2);
	if (tmp == -1)
		return (-1);
	count += tmp;
	tmp = ft_puthex_ul(p);
	if (tmp == -1)
		return (-1);
	count += tmp;
	return (count);
}
