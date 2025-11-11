/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initialization.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/03 14:26:18 by ysng              #+#    #+#             */
/*   Updated: 2024/06/03 15:03:10 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	cost_cal_toggle(int toggle, t_stack *a, int list_a_len, int list_b_len)
{
	a->push_cost = 1;
	if (toggle == 1)
	{
		a->push_cost = a->position;
		if (a->target_node->median == 1)
		{
			if (a->position < a->target_node->position)
				a->push_cost = a->target_node->position;
		}
		else if (a->target_node->median == 0)
			a->push_cost += list_b_len - (a->target_node->position);
	}
	else if (toggle == 0)
	{
		a->push_cost = list_a_len - (a->position);
		if (a->target_node->median == 0)
		{
			if (a->push_cost < list_b_len - (a->target_node->position))
				a->push_cost = list_b_len - (a->target_node->position);
		}
		else if (a->target_node->median == 1)
			a->push_cost += a->target_node->position;
	}
}

void	init_rotate_push_cost(t_stack *a, t_stack *b)
{
	int	list_a_size;
	int	list_b_size;

	list_a_size = ft_lstsize_pushswap(a);
	list_b_size = ft_lstsize_pushswap(b);
	while (a)
	{
		cost_cal_toggle(a->median, a, list_a_size, list_b_size);
		a = a->next;
	}
}

void	init_current_position_and_median(t_stack *stack)
{
	int	i;
	int	median;
	int	list_size;

	i = 0;
	if (!stack)
		return ;
	list_size = ft_lstsize_pushswap(stack);
	median = ((list_size) / 2);
	while (stack)
	{
		stack->position = i;
		if (i <= median)
			stack->median = 1;
		else
			stack->median = 0;
		stack = stack->next;
		i++;
	}
}

void	init_cheapest_tag(t_stack *stack)
{
	int		cheapest_cost;
	t_stack	*cheapest_node;
	t_stack	*current;

	current = stack;
	if (!stack)
		return ;
	while (current)
	{
		current->cheapest_tag = 0;
		current = current->next;
	}
	cheapest_cost = stack->push_cost;
	cheapest_node = stack;
	while (stack)
	{
		if (stack->push_cost < cheapest_cost)
		{
			cheapest_cost = stack->push_cost;
			cheapest_node = stack;
		}
		stack = stack->next;
	}
	cheapest_node->cheapest_tag = 1;
}

void	init_rotation_moves(t_stack *a, t_stack *b)
{
	int	list_a_size;
	int	list_b_size;

	list_a_size = ft_lstsize_pushswap(a);
	list_b_size = ft_lstsize_pushswap(b);
	while (a)
	{
		if (a->median == 0)
			a->rotation_moves = (list_a_size - (a->position)) * -1;
		else if (a->median == 1)
			a->rotation_moves = a->position;
		a = a->next;
	}
	while (b)
	{
		if (b->median == 0)
			b->rotation_moves = (list_b_size - (b->position)) * -1;
		else if (b->median == 1)
			b->rotation_moves = b->position;
		b = b->next;
	}
}
