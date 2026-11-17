/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 12:00:05 by arauger           #+#    #+#             */
/*   Updated: 2026/11/17 11:19:37 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"

void	push_swap(char **argv)
{
	int		*tab;
	t_list	*a;
	t_list	*b;

	if (!ft_verif_args(argv, &tab))
		return (ft_putstr_fd("Error", 1));
	a = NULL;
	b = NULL;
	create_stack(&a, tab);
	// algo();
	print_stack();
}

void	create_stack(t_list **a, char **argv)
{
	int	i;
	int	nbr;
	t_list	*tmp;

	i = 1;
	nbr = ft_atoi(argv[0]);
	tmp = ft_lstnew(&nbr);
	*a = tmp;
	while (argv[i])
	{
		nbr = argv[i];
		tmp = ft_lstnew(&nbr);
		ft_lstadd_back(a, tmp);
		i++;
	}
}

void print_stack(t_list *stack)
{
	while(stack)
	{
		ft_printf("%d/n" stack->content);
		ft_putchar_fd('-');
		ft_putchar_fd('a');
		stack = stack->next;
	} 
}
