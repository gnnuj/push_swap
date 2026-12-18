/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_mini.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jelau <jelau@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 23:43:20 by jelau             #+#    #+#             */
/*   Updated: 2026/12/18 14:12:43 by jelau            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
Brings the smallest value of a to the top by the shortest way, then
pushes it to b.
*/
static void	push_min_to_b(t_stack *stack)
{
	int	min;

	min = ft_lst_min(stack->a);
	if (ft_lst_istophalf(stack->a, min))
		while (*(int *)stack->a->content != min)
			ra(stack, 0);
	else
		while (*(int *)stack->a->content != min)
			rra(stack, 0);
	pb(stack);
}

/*

	1    1    2    2    3    3
	2    3    1    3    1    2
	3    2    3    1    2    1
	-    rra  sa   rra  ra   ra
	     sa                  sa

*/
static void	sort_three(t_stack *stack)
{
	int	max;

	max = ft_lst_max(stack->a);
	if (*(int *)stack->a->content == max)
		ra(stack, 0);
	else if (*(int *)stack->a->next->content == max)
		rra(stack, 0);
	if (*(int *)stack->a->content > *(int *)stack->a->next->content)
		sa(stack, 0);
}

/*
Special case for stack size 2 to 5, does nothing otherwise.
*/
void	mini_sort(t_stack *stack)
{
	int	total;
	int	len;

	total = stack->size;
	if (total < 2 || total > 5 || sorted(stack->a))
		return ;
	len = total;
	while (len > 3)
	{
		push_min_to_b(stack);
		len--;
	}
	if (len == 2)
		sa(stack, 0);
	else
		sort_three(stack);
	while (len++ < total)
		pa(stack);
}