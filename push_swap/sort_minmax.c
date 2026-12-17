/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_minmax.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:28:30 by jelau             #+#    #+#             */
/*   Updated: 2026/12/17 16:28:30 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	step 1: use pb to push all to stack b
	step 2: find the biggest number in stack b
	step 3: use rb to rotate stack b till biggest number is at the top
	step 4: use pa to push the biggest number to stack a
	step 5: repeat step 2, 3, and 4
*/
void	minmax_sort(t_stack *stack)
{
	int	max;

	while (stack->a != NULL)
		pb(stack);
	while (stack->b != NULL)
	{
		max = ft_lst_max(stack->b);
		while (*((int *)stack->b->content) != max)
		{
			if (ft_lst_istophalf(stack->b, max))
				rb(stack, 0);
			else
				rrb(stack, 0);
		}
		pa(stack);
	}
}
