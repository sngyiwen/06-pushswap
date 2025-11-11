/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   b_to_a.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/03 16:41:17 by ysng              #+#    #+#             */
/*   Updated: 2024/06/03 16:41:20 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	b_to_a(t_stack **a, t_stack **b)
{
	t_stack	*top_node;
	int		a_index;
	int		a_rotation;

	top_node = *b;
	if (!top_node)
		return ;
	a_index = top_node->target_node->position;
	a_rotation = top_node->target_node->rotation_moves;
	if (a_index == 0)
		return ;
	else if (a_index != 0)
		uni_rotation_a(a_rotation, a);
}
