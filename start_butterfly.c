/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_butterfly.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mchati <mchati@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 01:11:53 by mchati            #+#    #+#             */
/*   Updated: 2025/12/20 14:54:13 by mchati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	start_butterfly(t_list **a, t_list **b)
{
	int	size;
	int	offset;

	size = stack_size(*a);
	if (size == 2 && !is_sorted(*a))
		sa(*a);
	else if (size == 3)
		sort_three(a);
	else if (size <= 5)
		sort_five(a, b);
	else
	{
		if (size <= 100)
			offset = 15;
		else
			offset = 35;
		butterfly_a_to_b(a, b, offset);
		butterfly_b_to_a(a, b);
	}
}
