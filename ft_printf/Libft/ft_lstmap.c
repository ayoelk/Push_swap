/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 09:31:27 by arauger           #+#    #+#             */
/*   Updated: 2026/10/30 11:05:25 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*res;
	t_list	*node;
	void	*content;

	res = NULL;
	while (lst)
	{
		content = (f(lst->content));
		node = ft_lstnew(content);
		if (!node)
		{
			del(content);
			ft_lstclear(&res, del);
			return (NULL);
		}
		ft_lstadd_back(&res, node);
		lst = lst->next;
	}
	return (res);
}

// #include <stdio.h>

// void	*ft_ft(void *a)
// {
// 	int	*res;

// 	res = malloc(sizeof(int));
// 	if (!res)
// 		return (NULL);
// 	*res = *(int *)a + 1;
// 	return (res);
// }

// void	del_content(void *content)
// {
// 	free(content);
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
// 	t_list *res = ft_lstmap(first, ft_ft, del_content);
// 	printf("%d | %d | %d\n", *(int *)res->content,
// 	*(int *)res->next->content, *(int *)res->next->next->content);
// 	ft_lstclear(&res, del_content);
// 	t_list *tmp;
// 	while (first)
// 	{
// 		tmp = first->next;
// 		free(first);
// 		first = tmp;
// 	}
// }