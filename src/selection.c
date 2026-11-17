/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 14:21:42 by ayelkadi          #+#    #+#             */
/*   Updated: 2026/11/17 15:24:08 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void selection(t_list **a , t_list **b)
{
	int i;
	int min;
	t_list *cur;
	
	i = 1;
	cur = *a;
	min = (*a)->content;

	while(cur)
	{
		if(cur->content < min)
		{
			min = cur->content;
		}
		cur = cur->next;
	}
	op_manager()
	
	
}