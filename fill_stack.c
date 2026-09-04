/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mchati <mchati@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 01:10:23 by mchati            #+#    #+#             */
/*   Updated: 2025/12/20 14:52:02 by mchati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	fill_stack(t_list **stack, char *s)
{
	long	n;

	if (!is_number(s))
		free_and_error(stack);
	n = ft_atoi(s);
	if (n > 2147483647 || n < -2147483648)
		free_and_error(stack);
	if (is_duplicate(*stack, (int)n))
		free_and_error(stack);
	add_list_back(stack, (int)n);
}
