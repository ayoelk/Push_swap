/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 11:59:09 by aauger            #+#    #+#             */
/*   Updated: 2026/10/30 11:14:59 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*res;
	size_t	i;

	if (size != 0 && count > SIZE_MAX / size)
		return (NULL);
	res = malloc((count * size));
	if (!res)
		return (NULL);
	i = 0;
	while (i < count * size)
		((unsigned char *)res)[i++] = '\0';
	return (res);
}

// #include <stdio.h>
// int main (void)
// {
// 	//Test facile --> remplacer le '\0' dans la ft par un symbole random
// 	char	*res;
// 	res = ft_calloc(5, 4);
// 	printf("%s\n", res);
// 	free (res);
// }