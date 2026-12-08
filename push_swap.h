/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 10:51:45 by arauger           #+#    #+#             */
/*   Updated: 2026/12/03 10:00:26 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# define COEF 2

typedef struct s_chunk
{
	int	min;
	int	max;
}	t_chunk;

//arguments.c
int		arg_flag(char *argv);
int		ft_tab_size(char **argv, int size);
int		dup_in_args(int *tab, int size);
int		ft_verif_args(char **argv, int **tab, int size);
int		ft_not_nbr(char *s);
//bench.c
char	*ft_algo_complexity(double disorder, char *algo);
void	ft_benchmark(double disorder, char *algo);
void	ft_tab_ops(char *list, int *tab);
int		identify_op(char *op);
//chunk.c
int		find_chunk_nbr(t_list *stack, int min, int max);
int		find_max(t_list *stack);
void	push_chunk_to_b(t_list **a, t_list **b, t_chunk limits, int bench);
void	chunk(t_list **a, t_list **b, int bench);
//commands.c
void	op_manager(char *command, t_list **a, t_list **b, int bench);
void	optimized_rotate_a(t_list **stack, int pos, int bench);
void	optimized_rotate_b(t_list **stack, int pos, int bench);
//index.c
int		ft_find_smallest(t_list *stack);
int		ft_find_smaller(t_list *stack, int small);
void	ft_add_index(t_list **stack, int value, int index);
void	index_stack(t_list **stack, int size);
//operations.c
void	swap(t_list **stack);
void	push(t_list **from, t_list **to);
void	rotate(t_list **stack);
void	rrotate(t_list **stack);
//other_utils.c
int		ft_long_nbr(char *str);
//push_swap_utils.c
int		ft_sqrt(int nb);
t_list	*ft_lstat(t_list *stack, int i);
void	ft_set_to_0(int *tab, int size);
void	ft_print_tab(int tab[11]);
int		ft_nbr_ops(char *str);
//push_swap.c
void	push_swap(int *tab, char *algo, int bench, int size);
void	create_stack(t_list **a, int *tab, int size);
double	compute_disorder(t_list *a);
char	*op_memory(char *command, int kill);
void	ft_free_list(t_list **a);
//radix.c
int		ft_is_stack_wrong(t_list *stack);
void	radix(t_list **a, t_list **b, int bench);
//selection.c
int		find_min(t_list *a);
void	selection(t_list **a, t_list **b, int bench);
//tri.c
int		ft_flags(int size, char **args, char **algo);
void	ft_tri(t_list **a, t_list **b, char *algo, int bench);
void	adaptive(t_list **a, t_list **b, int bench);
void	tiny_sort(t_list **a, t_list **b, int bench);
void	sort_triple_nbr(t_list **a, t_list **b, int bench);
#endif