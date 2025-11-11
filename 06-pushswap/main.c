/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/20 11:34:02 by ysng              #+#    #+#             */
/*   Updated: 2024/05/20 11:34:10 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		toggle;
	int		stack_size;

	a = NULL;
	b = NULL;
	toggle = 0;
	if (argc_checks(argc) == 0 && argv_checks(argv[1][0]) == 0)
	{
		if (argc == 2)
		{
			argv = ft_split(argv[1], ' ');
			toggle = 1;
		}
		stack_init(&a, argv, toggle);
		stack_size = ft_lstsize_pushswap(a);
		push_swap(&a, &b, stack_size);
		free_stack(&a);
		free_stack(&b);
		return (0);
	}
}
