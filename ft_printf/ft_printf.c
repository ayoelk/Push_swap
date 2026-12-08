/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 14:17:13 by arauger           #+#    #+#             */
/*   Updated: 2026/11/06 11:28:46 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "Libft/libft.h"

int	ft_nbrsize(long n, int base)
{
	int	size;

	size = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		size++;
		n *= -1;
	}
	while (n > 0)
	{
		size++;
		n /= base;
	}
	return (size);
}

int	arg_manager(char c, va_list args)
{
	int	count;

	count = 0;
	if (c == 'c')
	{
		ft_putchar_fd(va_arg(args, int), 1);
		count = 1;
	}
	else if (c == 's')
		count = ft_putstr(va_arg(args, char *));
	else if (c == 'p')
		count = ft_putptr(va_arg(args, void *));
	else if (c == 'd' || c == 'i')
		count = ft_putnbr(va_arg(args, int));
	else if (c == 'u')
		count = ft_putunbr(va_arg(args, unsigned int));
	else if (c == 'x' || c == 'X')
		count = ft_puthexa(va_arg(args, unsigned int), c);
	else if (!c || c == '%')
	{
		ft_putchar_fd('%', 1);
		count = 1;
	}
	return (count);
}

int	ft_printf(const char *str, ...)
{
	int		i;
	int		count;
	va_list	args;

	i = 0;
	count = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%')
			count += arg_manager(str[++i], args);
		else
		{
			ft_putchar_fd(str[i], 1);
			count++;
		}
		if (str[i])
			i++;
	}
	va_end(args);
	return (count);
}
