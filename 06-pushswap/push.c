/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/27 13:58:00 by ysng              #+#    #+#             */
/*   Updated: 2024/05/27 13:58:10 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_stack **src, t_stack **dst)
{
	t_stack	*second_node;

	if (src == NULL || *src == NULL)
		return ;
	second_node = (*src)->next;
	if (second_node != NULL)
		second_node->previous = NULL;
	(*src)->next = (*dst);
	if (*dst != NULL)
		(*dst)->previous = (*src);
	(*dst) = (*src);
	(*src) = second_node;
}

void	pa(t_stack **b, t_stack **a)
{
	push(b, a);
	ft_printf("pa\n");
}

void	pb(t_stack **a, t_stack **b)
{
	push(a, b);
	ft_printf("pb\n");
}
