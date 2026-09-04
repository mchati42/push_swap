/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mchati <mchati@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 10:11:13 by mchati            #+#    #+#             */
/*   Updated: 2025/12/20 15:00:37 by mchati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include "push_swap.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

static void	error_exit(t_list **a, t_list **b)
{
	free_stack(a);
	free_stack(b);
	write(2, "Error\n", 6);
	exit(1);
}

static void	apply_op(t_list **a, t_list **b, char *op)
{
	if (!ft_strcmp(op, "sa\n"))
		swap(*a);
	else if (!ft_strcmp(op, "sb\n"))
		swap(*b);
	else if (!ft_strcmp(op, "ss\n"))
		(swap(*a), swap(*b));
	else if (!ft_strcmp(op, "pa\n"))
		push(a, b);
	else if (!ft_strcmp(op, "pb\n"))
		push(b, a);
	else if (!ft_strcmp(op, "ra\n"))
		rotate(a);
	else if (!ft_strcmp(op, "rb\n"))
		rotate(b);
	else if (!ft_strcmp(op, "rr\n"))
		(rotate(a), rotate(b));
	else if (!ft_strcmp(op, "rra\n"))
		reverse_rotate(a);
	else if (!ft_strcmp(op, "rrb\n"))
		reverse_rotate(b);
	else if (!ft_strcmp(op, "rrr\n"))
		(reverse_rotate(a), reverse_rotate(b));
	else
		error_exit(a, b);
}

int	main(int ac, char **av)
{
	t_list	*a;
	t_list	*b;
	char	*line;

	if (ac < 2)
		return (0);
	a = parse_input(ac, av);
	b = NULL;
	if (!a)
		return (0);
	while (1)
	{
		line = get_next_line(0);
		if (!line)
			break ;
		apply_op(&a, &b, line);
		free(line);
	}
	if (is_sorted(a) && !b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
