/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_max_index.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mchati <mchati@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 01:10:37 by mchati            #+#    #+#             */
/*   Updated: 2025/12/20 14:52:20 by mchati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max_index(t_list *stack_a)
{
	t_list	*compare;
	t_list	*current;
	int		pose;
	int		index;

	current = stack_a;
	pose = 0;
	while (current != NULL)
	{
		compare = stack_a;
		index = 0;
		while (compare != NULL)
		{
			if (compare->value < current->value)
				index++;
			compare = compare->next;
		}
		if (index == stack_size(stack_a) - 1)
			return (pose);
		pose++;
		current = current->next;
	}
	return (0);
}
