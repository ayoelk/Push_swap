/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:15:34 by arauger           #+#    #+#             */
/*   Updated: 2026/11/25 10:54:46 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

int	ft_sqrt(int nb)
{
	int	div;

	div = 2;
	if (nb <= 1)
		return (0);
	while (div < nb)
	{
		if (div * div >= nb)
			break ;
		div++;
	}
	return (div);
}

t_list	*ft_lstat(t_list *stack, int i)
{
	while (stack && i-- > 0)
		stack = stack->next;
	return (stack);
}

void	ft_set_to_0(int *tab, int size)
{
	int	i;

	i = 0;
	while (i < size)
		tab[i++] = 0;
}

int	ft_nbr_ops(char *str)
{
	int	i;

	if (!str[0])
		return (0);
	i = 0;
	while (*str)
	{
		if (*str == ' ')
			i++;
		str++;
	}
	return (i + 1);
}

void	ft_print_tab(int tab[11])
{
	ft_putstr_fd("\n[bench] sa:   ", 2);
	ft_putnbr_fd(tab[0], 2);
	ft_putstr_fd("   sb:   ", 2);
	ft_putnbr_fd(tab[1], 2);
	ft_putstr_fd("   ss:   0   pa:   ", 2);
	ft_putnbr_fd(tab[3], 2);
	ft_putstr_fd("   pb:   ", 2);
	ft_putnbr_fd(tab[4], 2);
	ft_putstr_fd("\n[bench] ra:   ", 2);
	ft_putnbr_fd(tab[5], 2);
	ft_putstr_fd("   rb:   ", 2);
	ft_putnbr_fd(tab[6], 2);
	ft_putstr_fd("   rr:   0   rra:   ", 2);
	ft_putnbr_fd(tab[8], 2);
	ft_putstr_fd("   rrb:   ", 2);
	ft_putnbr_fd(tab[9], 2);
	ft_putstr_fd("   rrr:   0\n", 2);
}
