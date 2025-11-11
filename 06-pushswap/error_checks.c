/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_checks.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/27 10:51:38 by ysng              #+#    #+#             */
/*   Updated: 2024/06/04 15:54:37 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	error_handling(t_stack **a, char **argv, int flag, int toggle)
{
	free_stack(a);
	write(2, "Error\n", 6);
	if (flag == 1)
		ft_printf("There is an error in the syntax. Check your input 😡\n");
	if (flag == 2)
	{
		ft_printf("There is an overflow.\n");
		ft_printf("Numbers can't be smaller than -2147483648\n");
		ft_printf("or be bigger than 2147483647 😡\n");
	}
	if (flag == 3)
		ft_printf("There is a duplicate number\n");
	if (toggle == 1)
		free_split(argv);
	exit(1);
}

int	error_int_check(long number)
{
	if (number > INT_MAX || number < INT_MIN)
		return (1);
	else
		return (0);
}

int	error_string_checks(char *num_str)
{
	int	i;

	i = 0;
	if (num_str == NULL || num_str[0] == '\0' || (num_str[0] == '0'
			&& num_str[1] != '\0'))
		return (1);
	if ((num_str[0] != '+' && num_str[0] != '-')
		&& (ft_isdigit(num_str[0]) == 0))
		return (1);
	if ((num_str[0] == '+' || num_str[0] == '-')
		&& (num_str[1] == '0' || ft_isdigit(num_str[1]) == 0))
		return (1);
	while (num_str[++i] != '\0')
	{
		if (!ft_isdigit(num_str[i]))
			return (1);
	}
	return (0);
}

int	error_duplicate_checks(t_stack *a, int number)
{
	if (a == NULL)
		return (0);
	while (a)
	{
		if (a->value == number)
			return (1);
		a = a->next;
	}
	return (0);
}
