/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 14:46:38 by arauger           #+#    #+#             */
/*   Updated: 2026/10/28 12:23:32 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	nb_size(long nb)
{
	int	res;

	res = 0;
	if (nb < 0)
	{
		res++;
		nb *= -1;
	}
	if (nb == 0)
		return (1);
	while (nb != 0)
	{
		res++;
		nb /= 10;
	}
	return (res);
}

char	*ft_itoa(int n)
{
	char	*res;
	long	nb;
	int		size;

	nb = n;
	size = nb_size(nb);
	res = malloc(size + 1);
	if (!res)
		return (NULL);
	res[size--] = '\0';
	if (nb == 0)
		res[size] = '0';
	if (nb < 0)
	{
		res[0] = '-';
		nb *= -1;
	}
	while (nb != 0)
	{
		res[size--] = nb % 10 + '0';
		nb /= 10;
	}
	return (res);
}

// #include <stdio.h>
// int main (void)
// {
// 	char *nbr = ft_itoa(12354684);
// 	printf("%s\n", nbr);
// 	free (nbr);
// }
