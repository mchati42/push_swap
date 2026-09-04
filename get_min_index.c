/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_min_index.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mchati <mchati@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 01:10:41 by mchati            #+#    #+#             */
/*   Updated: 2025/12/20 14:52:24 by mchati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_min_index(t_list *stack)
{
	int	min_val;
	int	min_pose;
	int	cont;

	cont = 0;
	min_val = stack->value;
	min_pose = 0;
	while (stack)
	{
		if (stack->value < min_val)
		{
			min_val = stack->value;
			min_pose = cont;
		}
		stack = stack->next;
		cont++;
	}
	return (min_pose);
}
