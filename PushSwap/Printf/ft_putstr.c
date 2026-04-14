/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysakalli <ysakalli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 23:02:06 by ysakalli          #+#    #+#             */
/*   Updated: 2026/04/01 19:06:44 by ysakalli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *s)
{
	int	i;
	int	tmp;

	if (!s)
		return (write(1, "(null)", 6));
	i = 0;
	while (s[i])
	{
		tmp = write(1, &s[i], 1);
		if (tmp == -1)
			return (-1);
		i++;
	}
	return (i);
}
