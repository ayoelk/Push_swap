/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 11:48:06 by arauger           #+#    #+#             */
/*   Updated: 2026/10/19 12:25:20 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	if (c >= 'a' && c <= 'z')
		return (1);
	if (c >= 'A' && c <= 'Z')
		return (1);
	return (0);
}

// #include <stdio.h>
// int main (void)
// {
// 	printf("%d\n", ft_isalnum('0'));
// 	printf("%d\n", ft_isalnum('x'));
// 	printf("%d\n", ft_isalnum('H'));
// 	printf("%d\n", ft_isalnum('+'));
// }