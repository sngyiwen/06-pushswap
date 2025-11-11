/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/27 11:02:16 by ysng              #+#    #+#             */
/*   Updated: 2024/06/03 16:23:44 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	trinity(t_stack **a)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*third;

	first = *a;
	second = first->next;
	third = second->next;
	if ((first->value > second->value) && (first->value < third->value))
		sa(a);
	else if ((first->value > second->value) && (first->value > third->value))
	{
		ra(a);
		if (second->value > third->value)
			sa(a);
	}
	else if ((first->value < second->value) && (second->value > third->value))
	{
		rra(a);
		if (first->value < third->value)
			sa(a);
	}
}

void	index_stack(char c, t_stack *a, t_stack *b)
{
	init_current_position_and_median(a);
	init_current_position_and_median(b);
	if (c == 'a')
	{
		set_target_on('b', a, b);
		init_rotate_push_cost(a, b);
		init_cheapest_tag(a);
	}
	else if (c == 'b')
	{
		set_target_on('a', a, b);
	}
	init_rotation_moves(a, b);
}

int	push_2(t_stack **a, t_stack **b, int stack_size)
{
	int	push;

	push = 0;
	while (push < 2)
	{
		pb(a, b);
		stack_size--;
		if (stack_size == 3 || sorted(*a))
			break ;
		push++;
	}
	return (stack_size);
}

void	sort(t_stack **a, t_stack **b, int stack_size)
{
	stack_size = push_2(a, b, stack_size);
	while (stack_size > 3 && !sorted(*a))
	{
		index_stack('a', *a, *b);
		a_to_b(a, b);
		pb(a, b);
		stack_size--;
	}
	if (stack_size == 3)
		trinity(a);
	while (*b)
	{
		index_stack('b', *a, *b);
		b_to_a(a, b);
		pa(b, a);
	}
	init_current_position_and_median(*a);
	init_rotation_moves(*a, NULL);
	put_smallest_on_top(a);
	return ;
}

void	push_swap(t_stack **a, t_stack **b, int stack_size)
{
	if ((stack_size == 2 || stack_size == 3) && !sorted(*a))
	{
		if (stack_size == 2)
			sa(a);
		else if (stack_size == 3)
			trinity(a);
	}
	else if ((stack_size > 3) && !sorted(*a))
	{
		sort(a, b, stack_size);
	}
}
