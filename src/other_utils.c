/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   other_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:53:02 by arauger           #+#    #+#             */
/*   Updated: 2026/11/25 10:29:59 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

int	ft_long_nbr(char *str)
{
	long	res;
	long	limit;
	int		sign;
	int		digit;

	res = 0;
	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	limit = INT_MAX;
	if (sign == -1)
		limit = -(long)INT_MIN;
	while (*str >= '0' && *str <= '9')
	{
		digit = *str - '0';
		if (res > (limit - digit) / 10)
			return (1);
		res = res * 10 + digit;
		str++;
	}
	return (0);
}
