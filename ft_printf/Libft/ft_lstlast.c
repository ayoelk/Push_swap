/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 12:13:18 by arauger           #+#    #+#             */
/*   Updated: 2026/10/28 09:10:50 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
	{
		lst = lst->next;
	}
	return (lst);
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
// 	t_list	*res = ft_lstlast(first);
// 	printf("%d\n", *(int *)res->content);

// 	t_list *tmp;
// 	while (first)
// 	{
// 		tmp = first->next;
// 		free(first);
// 		first = tmp;
// 	}
// }