/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 09:26:27 by arauger           #+#    #+#             */
/*   Updated: 2026/10/26 10:28:48 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	del(lst->content);
	free(lst);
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
// 	ft_lstdelone(first, del_content);
// 	ft_lstdelone(second, del_content);
// 	//tester avec valgrind
// }