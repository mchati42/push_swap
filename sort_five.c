/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mchati <mchati@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 01:11:43 by mchati            #+#    #+#             */
/*   Updated: 2025/12/20 14:54:03 by mchati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_five(t_list **stack_a, t_list **stack_b)
{
	int	size;
	int	min_pose;

	while (stack_size(*stack_a) > 3)
	{
		size = stack_size(*stack_a);
		min_pose = get_min_index(*stack_a);
		while (min_pose != 0)
		{
			if (min_pose <= size / 2)
				ra(stack_a);
			else
				rra(stack_a);
			min_pose = get_min_index(*stack_a);
		}
		pb(stack_a, stack_b);
	}
	sort_three(stack_a);
	while (*stack_b)
		pa(stack_a, stack_b);
}
