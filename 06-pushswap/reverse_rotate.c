/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/27 10:53:17 by ysng              #+#    #+#             */
/*   Updated: 2024/05/27 10:53:20 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_stack **head)
{
	t_stack	*last;
	t_stack	*second_last;

	if (head == NULL || *head == NULL || (*head)->next == NULL)
		return ;
	last = ft_lstlast_pushswap(*head);
	second_last = last->previous;
	second_last->next = NULL;
	last->previous = NULL;
	last->next = (*head);
	(*head)->previous = last;
	(*head) = last;
	return ;
}

void	rra(t_stack **a)
{
	reverse_rotate(a);
	ft_printf("rra\n");
}

void	rrb(t_stack **b)
{
	reverse_rotate(b);
	ft_printf("rrb\n");
}

void	rrr(t_stack **a, t_stack **b)
{
	reverse_rotate(a);
	reverse_rotate(b);
	ft_printf("rrr\n");
}
