/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 10:42:51 by aauger            #+#    #+#             */
/*   Updated: 2026/10/28 11:19:47 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	if ((unsigned char *)dest < (unsigned char *)src)
		ft_memcpy(dest, src, n);
	else
	{
		while (n > 0)
		{
			n--;
			((unsigned char *)dest)[n] = ((unsigned char *)src)[n];
		}
	}
	return (dest);
}

// #include <stdio.h>
// #include <string.h>
// int main (void)
// {
// 	char str[] = "12345678";
// 	char str2[] = "12345678";
// 	printf("%s\n", (char *)ft_memmove(&str[4], str, 3));
// 	printf("%s\n", (char *)memmove(&str2[4], str2, 3));
// }
