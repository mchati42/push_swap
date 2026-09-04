/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   butterfly_a_to_b.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mchati <mchati@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 01:10:19 by mchati            #+#    #+#             */
/*   Updated: 2025/12/20 14:51:46 by mchati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	butterfly_a_to_b(t_list **a, t_list **b, int offset)
{
	int	i;

	i = 0;
	while (*a)
	{
		if ((*a)->index <= i)
		{
			pb(a, b);
			rb(b);
			i++;
		}
		else if ((*a)->index <= i + offset)
		{
			pb(a, b);
			i++;
		}
		else
			ra(a);
	}
}

void	butterfly_b_to_a(t_list **a, t_list **b)
{
	int	max_p;
	int	size;

	while (*b)
	{
		size = stack_size(*b);
		max_p = get_max_index(*b);
		if (max_p <= size / 2)
		{
			while (get_max_index(*b) != 0)
			{
				rb(b);
			}
		}
		else
		{
			while (get_max_index(*b) != 0)
				rrb(b);
		}
		pa(a, b);
	}
}
