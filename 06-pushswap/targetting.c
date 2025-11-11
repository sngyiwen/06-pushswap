/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   targetting.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/29 16:46:03 by ysng              #+#    #+#             */
/*   Updated: 2024/06/03 14:34:01 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*targetting_b(t_stack *a, t_stack *b)
{
	long	curr_target_value;
	t_stack	*curr_b;
	t_stack	*target;

	target = NULL;
	curr_target_value = LONG_MIN;
	curr_b = b;
	while (curr_b)
	{
		if ((curr_b->value < a->value) && (curr_b->value > curr_target_value))
		{
			curr_target_value = curr_b->value;
			target = curr_b;
		}
		curr_b = curr_b->next;
	}
	if (target == NULL)
		target = find_biggest(b);
	return (target);
}

t_stack	*targetting_a(t_stack *a, t_stack *b)
{
	long	curr_target_value;
	t_stack	*curr_a;
	t_stack	*target;

	target = NULL;
	curr_target_value = LONG_MAX;
	curr_a = a;
	while (curr_a)
	{
		if ((curr_a->value > b->value) && (curr_a->value < curr_target_value))
		{
			curr_target_value = curr_a->value;
			target = curr_a;
		}
		curr_a = curr_a->next;
	}
	if (target == NULL)
		target = find_smallest(a);
	return (target);
}

void	set_target_on(char c, t_stack *a, t_stack *b)
{
	if (c == 'b')
	{
		while (a)
		{
			a->target_node = targetting_b(a, b);
			a = a->next;
		}
	}
	else if (c == 'a')
	{
		while (b)
		{
			b->target_node = targetting_a(a, b);
			b = b->next;
		}
	}
}
