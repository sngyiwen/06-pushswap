/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/27 10:53:34 by ysng              #+#    #+#             */
/*   Updated: 2024/05/27 10:53:36 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack **head)
{
	if (*head == NULL || (*head)->next == NULL || head == NULL)
		return ;
	if (ft_lstsize_pushswap(*head) == 2)
	{
		*head = (*head)->next;
		(*head)->previous->previous = (*head);
		(*head)->next = (*head)->previous;
		(*head)->next->next = NULL;
		(*head)->previous = NULL;
	}
	else if (ft_lstsize_pushswap(*head) >= 3)
	{
		*head = (*head)->next;
		(*head)->previous->previous = (*head);
		(*head)->next->previous = (*head)->previous;
		(*head)->previous->next = (*head)->next;
		(*head)->next = (*head)->previous;
		(*head)->previous = NULL;
	}
	return ;
}

void	sa(t_stack **a)
{
	swap(a);
	ft_printf("sa\n");
}

void	sb(t_stack **b)
{
	swap(b);
	ft_printf("sb\n");
}

void	ss(t_stack **a, t_stack **b)
{
	swap(a);
	swap(b);
	ft_printf("ss\n");
}
