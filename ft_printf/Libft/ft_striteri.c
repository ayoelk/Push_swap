/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 10:18:17 by aauger            #+#    #+#             */
/*   Updated: 2026/10/23 10:31:35 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

// void fonction(unsigned int i, char *c)
// {
// 	(void)i;
// 	*c += 1;
// }

// #include <stdio.h>
// int main (void)
// {
// 	char str[] = "ABCDE";
// 	printf("%s\n", str);
// 	ft_striteri(str, fonction);
// 	printf("%s\n", str);
// }