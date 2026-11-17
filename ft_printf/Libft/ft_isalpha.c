/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 11:56:06 by arauger           #+#    #+#             */
/*   Updated: 2026/10/19 12:37:09 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if (c >= 'a' && c <= 'z')
		return (1);
	if (c >= 'A' && c <= 'Z')
		return (1);
	return (0);
}

// #include <stdio.h>
// int main (void)
// {
// 	printf("%d\n", ft_isalpha('x'));
// 	printf("%d\n", ft_isalpha('H'));
// 	printf("%d\n", ft_isalpha('+'));
// }