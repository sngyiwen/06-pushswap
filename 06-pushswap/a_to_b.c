/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   a_to_b.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 13:37:47 by ysng              #+#    #+#             */
/*   Updated: 2024/06/04 13:37:50 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	hyper_rotation(int a_rotation, int b_rotation, t_stack **a, t_stack **b)
{
	if (a_rotation == b_rotation)
		bi_rotation_equal(a_rotation, b_rotation, a, b);
	else if (a_rotation > 0 && b_rotation > 0)
		super_rotation_up(a_rotation, b_rotation, a, b);
	else if (a_rotation < 0 && b_rotation < 0)
		super_rotation_down(a_rotation, b_rotation, a, b);
	else if ((a_rotation > 0 && b_rotation < 0) || (a_rotation < 0
			&& b_rotation > 0))
	{
		uni_rotation_a(a_rotation, a);
		uni_rotation_b(b_rotation, b);
	}
}

void	a_to_b(t_stack **a, t_stack **b)
{
	t_stack	*cheapest_node;
	int		a_index;
	int		b_index;
	int		a_rotation;
	int		b_rotation;

	cheapest_node = fetch_cheapest(*a);
	if (!cheapest_node || !cheapest_node->target_node)
		return ;
	a_index = cheapest_node->position;
	b_index = cheapest_node->target_node->position;
	a_rotation = cheapest_node->rotation_moves;
	b_rotation = cheapest_node->target_node->rotation_moves;
	if (a_index == 0 && b_index == 0)
		return ;
	else if (a_index == 0 && b_index != 0)
		uni_rotation_b(b_rotation, b);
	else if (a_index != 0 && b_index == 0)
		uni_rotation_a(a_rotation, a);
	else if (a_index != 0 && b_index != 0)
		hyper_rotation(a_rotation, b_rotation, a, b);
}
