/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 12:03:01 by arauger           #+#    #+#             */
/*   Updated: 2026/10/23 12:28:41 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}

// #include <stdio.h>

// t_list	*ft_lstnew(void	*content)
// {
// 	t_list	*res;

// 	res = malloc(sizeof(t_list));
// 	if (!res)
// 		return (NULL);
// 	res->content = content;
// 	res->next = NULL;
// 	return (res);
// }

// int main (void)
// {
// 	int a = 1;
// 	int b = 2;
// 	int c = 3;
// 	t_list *first = ft_lstnew(&a);
// 	t_list *second = ft_lstnew(&b);
// 	t_list *third = ft_lstnew(&c);
// 	first->next = second;
// 	second->next = third;
// 	printf("%d\n", ft_lstsize(first));

// 	t_list *tmp;
// 	while (first)
// 	{
// 		tmp = first->next;
// 		free(first);
// 		first = tmp;
// 	}
// }