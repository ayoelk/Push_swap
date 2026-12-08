/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 09:32:44 by arauger           #+#    #+#             */
/*   Updated: 2026/10/26 17:03:26 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*cur;
	t_list	*tmp;

	cur = *lst;
	while (cur)
	{
		del(cur->content);
		tmp = cur;
		cur = cur->next;
		free(tmp);
	}
	*lst = NULL;
}

// #include <stdio.h>
// #include <string.h>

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

// void	del_content(void *content)
// {
// 	free(content);
// }

// int main (void)
// {
// 	t_list *first = ft_lstnew(strdup("Coucou"));
// 	t_list *second = ft_lstnew(strdup("Salut"));
// 	first->next = second;
// 	second->next = NULL;
// 	ft_lstclear(&first, del_content);
// 	//tester avec valgrind
// }