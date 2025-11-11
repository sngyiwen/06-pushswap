/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotation_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/03 14:10:21 by ysng              #+#    #+#             */
/*   Updated: 2024/06/03 14:12:13 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	final_rotation_up(t_stack **a, int curr, int smallest, int moves)
{
	if (curr != smallest)
		uni_rotation_a(moves, a);
}

void	put_smallest_on_top(t_stack **a)
{
	t_stack	*smallest;
	t_stack	*top_node;
	int		smallest_value;
	int		smallest_rotation_moves;
	int		cur_value;

	smallest = find_smallest(*a);
	top_node = *a;
	smallest_value = smallest->value;
	smallest_rotation_moves = smallest->rotation_moves;
	cur_value = top_node->value;
	final_rotation_up(a, cur_value, smallest_value, smallest_rotation_moves);
}
