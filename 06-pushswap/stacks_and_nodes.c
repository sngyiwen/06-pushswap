/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacks_and_nodes.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/27 10:55:43 by ysng              #+#    #+#             */
/*   Updated: 2024/05/27 10:55:46 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*ft_lstlast_pushswap(t_stack *node)
{
	if (!node)
		return (NULL);
	while (node->next)
		node = node->next;
	return (node);
}

static t_stack	*node_init(int n)
{
	t_stack	*node;

	node = (t_stack *)malloc(sizeof(t_stack));
	if (node == NULL)
		return (NULL);
	node->value = n;
	node->next = NULL;
	return (node);
}

void	create_node(t_stack **stack, int number)
{
	t_stack	*node;
	t_stack	*last_node;

	if (stack == NULL)
		return ;
	node = node_init(number);
	if (node == NULL)
		return ;
	if (*stack == NULL)
	{
		*stack = node;
		node->previous = NULL;
	}
	else
	{
		last_node = ft_lstlast_pushswap(*stack);
		last_node->next = node;
		node->previous = last_node;
	}
}

void	stack_init(t_stack **a, char **argv, int toggle)
{
	long	number;
	int		i;

	i = 1;
	if (toggle == 1)
		i = 0;
	while (argv[i])
	{
		if (error_string_checks(argv[i]) == 1)
			error_handling(a, argv, 1, toggle);
		number = ft_atol(argv[i]);
		if (error_int_check(number) == 1)
			error_handling(a, argv, 2, toggle);
		if (error_duplicate_checks(*a, (int)number) == 1)
			error_handling(a, argv, 3, toggle);
		create_node(a, (int)number);
		i++;
	}
	if (toggle == 1)
		free_split(argv);
}

int	sorted(t_stack *a)
{
	if (a == NULL)
		return (1);
	while (a->next != NULL)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}
