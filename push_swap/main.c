/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 17:22:15 by jelau             #+#    #+#             */
/*   Updated: 2026/12/16 23:36:18 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*free_stack(t_stack *stack)
{
	if (!stack)
		return (NULL);
	ft_lstclear(&stack->a, free);
	ft_lstclear(&stack->b, free);
	free(stack);
	return (NULL);
}

/*
Acceptable:
    ./push_swap --bench --bench 1 3 2  
    ./push_swap --medium --bench 1 3 2
    ./push_swap --bench --medium 1 3 2
    ./push_swap --medium --medium 1 3 2
    ./push_swap --simple "1 3 2"
    ./push_swap --simple "1 3 2" 4

	Not acceptable:
    ./push_swap --benchaaa 1 3 2
    ./push_swap --simple --medium 1 3 2
    ./push_swap --simple --medium 1 three 2
    ./push_swap 1 3 2 --simple
    ./push_swap 1 3 2 --bench
	./push_swap --simple 3 ++2 1
	./push_swap --simple 3 ++ 1
	./push_swap --simple 3 -- 1
	./push_swap --simple 3 + 1
	./push_swap --simple 3 - 1
	./push_swap --simple "3 + 1"
*/
static t_stack	*create_stack(int argc, char **argv)
{
	t_stack	*stack;
	int		i;
	int		valid;

	stack = ft_calloc(1, sizeof(t_stack));
	if (!stack)
		return (NULL);
	i = 1;
	valid = 1;
	while (valid == 1 && i < argc && ft_strncmp(argv[i], "--", 2) == 0)
		valid = parse_flag(stack, argv[i++]);
	while (valid == 1 && i < argc)
		valid = parse_number(stack, argv[i++]);
	if (!valid)
		return (free_stack(stack));
	if (stack->strategy == NONE)
		stack->strategy = ADAPTIVE;
	assign_disorder(stack);
	return (stack);
}

static void	display_stack(t_stack *stack)
{
	t_list	*a;
	t_list	*b;

	a = stack->a;
	b = stack->b;
	ft_fdprintf(1, "\n\n");
	while (a || b)
	{
		if (a)
		{
			ft_fdprintf(1, "%d ", *(int *)a->content);
			a = a->next;
		}
		else
			ft_fdprintf(1, "  ");
		if (b)
		{
			ft_fdprintf(1, "%d", *(int *)b->content);
			b = b->next;
		}
		else
			ft_fdprintf(1, " ");
		ft_fdprintf(1, "\n");
	}
	ft_fdprintf(1, "_ _\na b\n");
}

/*
	Sort till stack a has smallest at top
*/
#include <stdio.h>
int	main(int argc, char *argv[])
{
	t_stack	*stack;


	printf("%u\n", (unsigned int)INT_MAX -(INT_MIN));
	printf("%u\n", UINT_MAX);
	
	printf("%u\n", ((unsigned int)(int)INT_MIN) - (unsigned int)INT_MIN);
	printf("%u\n", ((unsigned int)(int)-2) - (unsigned int)INT_MIN);
	printf("%u\n", ((unsigned int)(int)-1) - (unsigned int)INT_MIN);
	printf("%u\n", ((unsigned int)(int)0) - (unsigned int)INT_MIN);
	printf("%u\n", ((unsigned int)(int)1) - (unsigned int)INT_MIN);
	printf("%u\n", ((unsigned int)(int)2) - (unsigned int)INT_MIN);
	printf("%u\n", ((unsigned int)(int)INT_MAX) - (unsigned int)INT_MIN);
	return (1);
	if (argc == 1)
		return (1);
	stack = create_stack(argc, argv);
	if (!stack)
	{
		ft_fdprintf(2, "Error\n");
		return (1);
	}
	if (!sorted(stack->a))
	{
		if (stack->strategy == SIMPLE)
			minmax_sort(stack);
		else if (stack->strategy == MEDIUM)
			chunk_sort(stack);
		else if (stack->strategy == COMPLEX)
			radix_sort(stack);
		else if (stack->strategy == NONE || stack->strategy == ADAPTIVE)
			adaptive_sort(stack);
	}
	if (stack->bench)
		display_bench(stack);
	display_stack(stack);
		free_stack(stack);

	return (0);
}
