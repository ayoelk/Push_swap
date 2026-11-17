/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 10:51:45 by arauger           #+#    #+#             */
/*   Updated: 2026/11/17 11:18:04 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
//commands.c
void	op_manager(char *command, t_list **a, t_list **b);
void	swap(t_list **stack);
void	push(t_list **from, t_list **to);
void	rotate(t_list **stack);
void	rrotate(t_list **stack);
#endif