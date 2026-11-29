/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 15:26:06 by arauger           #+#    #+#             */
/*   Updated: 2026/11/06 11:28:55 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "Libft/libft.h"

int	ft_putnbr(int n)
{
	long	nb;

	nb = n;
	if (nb < 0)
	{
		ft_putchar_fd('-', 1);
		nb = -nb;
	}
	if (nb > 9)
	{
		ft_putnbr(nb / 10);
		ft_putnbr(nb % 10);
	}
	else
		ft_putchar_fd(nb + '0', 1);
	return (ft_nbrsize(n, 10));
}

int	ft_putunbr(unsigned int nb)
{
	if (nb > 9)
	{
		ft_putunbr(nb / 10);
		ft_putunbr(nb % 10);
	}
	else
		ft_putchar_fd(nb + '0', 1);
	return (ft_nbrsize(nb, 10));
}

int	ft_puthexa(unsigned long nb, char c)
{
	char	hexa;

	if (c == 'x')
		hexa = 'a';
	else
		hexa = 'A';
	if (nb > 16)
	{
		ft_puthexa(nb / 16, c);
		ft_puthexa(nb % 16, c);
	}
	else
	{
		if (nb < 10)
			ft_putchar_fd(nb + '0', 1);
		else
			ft_putchar_fd(hexa + (nb - 10), 1);
	}
	return (ft_nbrsize(nb, 16));
}

int	ft_putptr(void *ptr)
{
	unsigned long	adr;

	if (!ptr)
	{
		ft_putstr_fd("(nil)", 1);
		return (5);
	}
	adr = (unsigned long)ptr;
	ft_putstr_fd("0x", 1);
	ft_puthexa(adr, 'x');
	return (ft_nbrsize(adr, 16) + 2);
}

int	ft_putstr(char *str)
{
	int	i;

	if (!str)
	{
		write(1, "(null)", 6);
		return (6);
	}
	i = 0;
	while (str[i])
		write(1, &str[i++], 1);
	return (i);
}
