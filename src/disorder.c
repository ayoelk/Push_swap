#include "push_swap.h"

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

void	sort_adaptive(t_list **a, t_list **b, double disorder)
{
	if (disorder < 0.2)
		selection(a, b);
	else if (disorder < 0.5)
		chunk(a, b);
	else
		radix(a, b);
}