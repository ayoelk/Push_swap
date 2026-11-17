/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 18:53:58 by arauger           #+#    #+#             */
/*   Updated: 2026/10/23 19:08:14 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*cur;

	cur = lst;
	while (cur)
	{
		f(cur->content);
		cur = cur->next;
	}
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

// void	ft_ft(void *a)
// {
// 	*(int *)a += 1;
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
// 	ft_lstiter(first, ft_ft);
// 	printf("%d | %d | %d\n", *(int *)first->content,
// 	*(int *)first->next->content, *(int *)first->next->next->content);
// 	t_list *tmp;
// 	while (first)
// 	{
// 		tmp = first->next;
// 		free(first);
// 		first = tmp;
// 	}
// }