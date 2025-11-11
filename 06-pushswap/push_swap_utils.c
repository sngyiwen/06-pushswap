/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/27 10:52:02 by ysng              #+#    #+#             */
/*   Updated: 2024/05/27 10:52:05 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack **stack)
{
	t_stack	*temp_next;
	t_stack	*current;

	if (stack == NULL)
		return ;
	current = *stack;
	while (current)
	{
		temp_next = current->next;
		free(current);
		current = temp_next;
	}
	*stack = NULL;
}

int	argc_checks(int argc)
{
	if (argc == 1)
		exit(1);
	return (0);
}

int	argv_checks(char c)
{
	if (c == '\0')
		exit(1);
	return (0);
}

int	ft_lstsize_pushswap(t_stack *stack)
{
	int	count;

	if (stack == NULL)
		return (0);
	count = 0;
	while (stack)
	{
		stack = stack->next;
		count++;
	}
	return (count);
}
