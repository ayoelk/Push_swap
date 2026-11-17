/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 10:11:09 by aauger            #+#    #+#             */
/*   Updated: 2026/10/23 10:32:47 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *pt, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
		((unsigned char *)pt)[i++] = c;
	return (pt);
}

// #include <stdio.h>
// int main (void)
// {
// 	char tab[] = "Gourou";
// 	ft_memset(tab, 'x', 3);
// 	for(int i = 0; i <= 6; i++)
// 		printf("%c\n", tab[i]);
// }