/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 10:49:59 by arauger           #+#    #+#             */
/*   Updated: 2026/11/25 10:09:32 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

int	main(int argc, char **argv)
{
	int		*tab;
	char	algo[9];
	int		bench;
	char	*ptr;

	tab = NULL;
	ft_bzero(algo, 9);
	ptr = algo;
	if (argc <= 1)
		return (0);
	if (!ft_verif_args(&argv[1], &tab, argc - 1))
		ft_putstr_fd("Error\n", 2);
	else
	{
		bench = ft_flags(argc - 1, &argv[1], &ptr);
		push_swap(tab, algo, bench, ft_tab_size(argv, argc));
		free(tab);
	}
	return (0);
}
