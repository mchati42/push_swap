/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mchati <mchati@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 01:11:25 by mchati            #+#    #+#             */
/*   Updated: 2025/12/20 14:53:36 by mchati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	check_and_fill(t_list **stack_a, char **tmp, int words)
{
	int		i;
	long	n;

	i = -1;
	while (tmp[++i])
	{
		n = ft_atoi(tmp[i]);
		if ((!is_number(tmp[i])) || n > INT_MAX || n < INT_MIN
			|| is_duplicate(*stack_a, (int)n))
		{
			free_arry(tmp, words);
			free_and_error(stack_a);
		}
		add_list_back(stack_a, (int)n);
	}
	free_arry(tmp, words);
}

t_list	*parse_input(int ac, char **av)
{
	t_list	*stack_a;
	char	**tmp;
	int		i;
	int		words;

	stack_a = NULL;
	i = 0;
	while (++i < ac)
	{
		words = count_words(av[i], ' ');
		tmp = ft_split(av[i], ' ');
		if (!tmp)
			free_and_error(&stack_a);
		check_and_fill(&stack_a, tmp, words);
	}
	return (stack_a);
}
