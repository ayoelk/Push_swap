/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 11:33:22 by arauger           #+#    #+#             */
/*   Updated: 2026/10/26 10:11:07 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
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
// 	ft_lstadd_front(&first, second);
// 	ft_lstadd_front(&first, third);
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