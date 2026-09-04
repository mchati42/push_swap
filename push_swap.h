/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mchati <mchati@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 14:53:39 by mchati            #+#    #+#             */
/*   Updated: 2025/12/20 14:53:40 by mchati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_list
{
	int				value;
	int				index;
	struct s_list	*next;
}					t_list;

t_list	*parse_input(int ac, char **av);
long	ft_atoi(const char *str);
char	**ft_split(char const *s, char c);
int		count_words(const char *s, char c);
void	free_arry(char **result, int count);
int		is_number(char *s);
int		is_duplicate(t_list *stack, int num);
void	free_stack(t_list **stack);
void	free_and_error(t_list **stack);
void	add_list_back(t_list **stack, int num);
int		stack_size(t_list *stack);
int		is_sorted(t_list *stack);

void	push(t_list **dest, t_list **src);
void	swap(t_list *stack);
void	rotate(t_list **stack);
void	reverse_rotate(t_list **stack);

void	sa(t_list *stack_a);
void	sb(t_list *stack_b);
void	ss(t_list *stack_a, t_list *stack_b);
void	pa(t_list **stack_a, t_list **stack_b);
void	pb(t_list **stack_a, t_list **stack_b);
void	ra(t_list **stack_a);
void	rb(t_list **stack_b);
void	rr(t_list **stack_a, t_list **stack_b);
void	rra(t_list **stack_a);
void	rrb(t_list **stack_b);
void	rrr(t_list **stack_a, t_list **stack_b);

void	set_index(t_list *stack_a);
int		get_max_index(t_list *stack);
int		get_min_index(t_list *stack);
void	start_butterfly(t_list **a, t_list **b);
void	sort_three(t_list **stack);
void	sort_five(t_list **stack_a, t_list **stack_b);
void	butterfly_a_to_b(t_list **a, t_list **b, int offset);
void	butterfly_b_to_a(t_list **a, t_list **b);

#endif