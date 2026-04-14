/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysakalli <ysakalli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 17:29:58 by ysakalli          #+#    #+#             */
/*   Updated: 2026/04/12 03:12:44 by ysakalli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	dispatch(char conv, va_list args)
{
	if (conv == 'c')
		return (ft_putchar((char)va_arg(args, int)));
	if (conv == 's')
		return (ft_putstr(va_arg(args, char *)));
	if (conv == 'p')
		return (ft_putptr(va_arg(args, unsigned long)));
	if (conv == 'd' || conv == 'i')
		return (ft_putnbr(va_arg(args, int)));
	if (conv == 'u')
		return (ft_putnbr_unsigned(va_arg(args, unsigned int)));
	if (conv == 'x')
		return (ft_puthex(va_arg(args, unsigned int), 0));
	if (conv == 'X')
		return (ft_puthex(va_arg(args, unsigned int), 1));
	if (conv == '%')
		return (write(1, "%", 1));
	else
	{
		if (write(1, "%", 1) == -1)
			return (-1);
		if (write(1, &conv, 1) == -1)
			return (-1);
		return (2);
	}
}

static int	handle_format(const char *format, int *i, va_list args)
{
	int	tmp;

	if (format[*i + 1] == '\0')
		return (-1);
	(*i)++;
	tmp = dispatch(format[*i], args);
	return (tmp);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;
	int		tmp;

	va_start(args, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
			tmp = handle_format(format, &i, args);
		else
			tmp = write(1, &format[i], 1);
		if (tmp == -1)
			return (-1);
		count += tmp;
		i++;
	}
	va_end(args);
	return (count);
}
