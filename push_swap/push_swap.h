/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 23:43:02 by jelau             #+#    #+#             */
/*   Updated: 2026/12/17 16:35:14 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include "libft.h"
# include "ft_printf.h"
# define NONE 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3
# define ADAPTIVE 4

//	Stack's Struct
typedef struct s_stack
{
	t_list			*a;
	t_list			*b;
	size_t			size;
	int				bench;
	int				strategy;
	unsigned int	disorder;
	size_t			sa;
	size_t			sb;
	size_t			ss;
	size_t			pa;
	size_t			pb;
	size_t			ra;
	size_t			rb;
	size_t			rr;
	size_t			rra;
	size_t			rrb;
	size_t			rrr;
}			t_stack;

//	Chunk Sort Struct
typedef struct s_int_index
{
	size_t	index;
	int		number;
}			t_int_index;

//	Operations
void	sa(t_stack *stack, int ss);
void	sb(t_stack *stack, int ss);
void	ss(t_stack *stack);
void	pa(t_stack *stack);
void	pb(t_stack *stack);
void	ra(t_stack *stack, int rr);
void	rb(t_stack *stack, int rr);
void	rr(t_stack *stack);
void	rra(t_stack *stack, int rrr);
void	rrb(t_stack *stack, int rrr);
void	rrr(t_stack *stack);

//	Argument Handling
int		parse_number(t_stack *stack, char *str);
int		parse_flag(t_stack *stack, char *arg);
void	display_bench(t_stack *stack);
void	assign_disorder(t_stack *stack);

//	Sorts
int		sorted(t_list *lst);
int		ft_lst_max(t_list *lst);
int		ft_lst_istophalf(t_list *lst, int value);
void	minmax_sort(t_stack *stack);
t_stack	*chunk_sort(t_stack *stack);
t_stack	*radix_sort(t_stack *stack);
t_stack	*adaptive_sort(t_stack *stack);

//	Helpers
size_t	ft_sqrt(size_t nb);

#endif