/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 12:00:05 by arauger           #+#    #+#             */
/*   Updated: 2026/11/25 10:23:37 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

void	push_swap(int *tab, char *algo, int bench, int size)
{
	t_list	*a;
	t_list	*b;
	double	disorder;

	a = NULL;
	b = NULL;
	create_stack(&a, tab, size);
	index_stack(&a, size);
	disorder = compute_disorder(a);
	if (disorder != 0)
		ft_tri(&a, &b, algo, bench);
	if (bench)
	{
		ft_benchmark(disorder, algo);
		op_memory(NULL, 1);
	}
	ft_free_list(&a);
}

void	create_stack(t_list **a, int *tab, int size)
{
	int		i;
	t_list	*tmp;

	i = 1;
	tmp = ft_lstnew(&tab[0]);
	*a = tmp;
	while (i < size)
	{
		tmp = ft_lstnew(&tab[i]);
		ft_lstadd_back(a, tmp);
		i++;
	}
}

double	compute_disorder(t_list *a)
{
	t_list	*i;
	t_list	*j;
	long	mistakes;
	long	total_pairs;

	mistakes = 0;
	total_pairs = 0;
	i = a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if (*(int *)i->content > *(int *)j->content)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double)mistakes / (double)total_pairs);
}

char	*op_memory(char *command, int kill)
{
	static char	*list;
	char		*dup;

	if (kill)
	{
		free(list);
		return (NULL);
	}
	if (command)
	{
		if (!list)
			list = ft_strdup(command);
		else
		{
			dup = ft_strdup(list);
			free(list);
			command = ft_strjoin(" ", command);
			list = ft_strjoin(dup, command);
			free(command);
			free(dup);
		}
	}
	if (!list)
		return (ft_strdup(""));
	return (ft_strdup(list));
}

void	ft_free_list(t_list **a)
{
	t_list	*cur;
	t_list	*tmp;

	cur = *a;
	while (cur)
	{
		tmp = cur->next;
		free(cur);
		cur = tmp;
	}
}
