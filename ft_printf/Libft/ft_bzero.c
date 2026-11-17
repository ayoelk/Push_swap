/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 09:32:44 by aauger            #+#    #+#             */
/*   Updated: 2026/10/23 10:32:36 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *pt, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
		((unsigned char *)pt)[i++] = '\0';
}

// #include <stdio.h>
// int main (void)
// {
// 	char tab[] = "Coucou";
// 	ft_bzero(tab, 5);
// 	for (int i = 0; i <= 5; i++)
// 		printf("%c\n", tab[i]);
// }