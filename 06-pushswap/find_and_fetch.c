/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_and_fetch.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/03 15:09:46 by ysng              #+#    #+#             */
/*   Updated: 2024/06/03 15:13:35 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*fetch_cheapest(t_stack *node)
{
	if (!node)
		return (NULL);
	while (node->cheapest_tag != 1 && node->next)
	{
		node = node->next;
	}
	if (node->cheapest_tag == 1)
		return (node);
	else
		return (NULL);
}

t_stack	*find_biggest(t_stack *list)
{
	long	max;
	t_stack	*biggest_node;

	if (!list)
		return (NULL);
	max = LONG_MIN;
	while (list)
	{
		if (list->value > max)
		{
			max = list->value;
			biggest_node = list;
		}
		list = list->next;
	}
	return (biggest_node);
}

t_stack	*find_smallest(t_stack *list)
{
	long	min;
	t_stack	*smallest_node;

	if (!list)
		return (NULL);
	min = LONG_MAX;
	while (list)
	{
		if (list->value < min)
		{
			min = list->value;
			smallest_node = list;
		}
		list = list->next;
	}
	return (smallest_node);
}
