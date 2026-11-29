/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 11:56:25 by arauger           #+#    #+#             */
/*   Updated: 2026/10/19 12:24:53 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

// #include <stdio.h>
// int main (void)
// {
// 	printf("%d\n", ft_isascii('0'));
// 	printf("%d\n", ft_isascii('x'));
// 	printf("%d\n", ft_isascii('+'));
// 	printf("%d\n", ft_isascii(130));
// }