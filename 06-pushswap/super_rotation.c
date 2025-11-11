/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   super_rotation.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/03 16:33:16 by ysng              #+#    #+#             */
/*   Updated: 2024/06/03 16:33:27 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	uni_rotation_a(int a_rotation, t_stack **a)
{
	if (a_rotation > 0)
	{
		while (a_rotation > 0)
		{
			ra(a);
			a_rotation--;
		}
	}
	else if (a_rotation < 0)
	{
		while (a_rotation < 0)
		{
			rra(a);
			a_rotation++;
		}
	}
}

void	uni_rotation_b(int b_rotation, t_stack **b)
{
	if (b_rotation > 0)
	{
		while (b_rotation > 0)
		{
			rb(b);
			b_rotation--;
		}
	}
	else if (b_rotation < 0)
	{
		while (b_rotation < 0)
		{
			rrb(b);
			b_rotation++;
		}
	}
}

void	bi_rotation_equal(int a_rotate, int b_rotate, t_stack **a, t_stack **b)
{
	if (a_rotate > 0 && b_rotate > 0)
	{
		while (a_rotate > 0)
		{
			rr(a, b);
			a_rotate--;
		}
	}
	else if (a_rotate < 0)
	{
		while (a_rotate < 0)
		{
			rrr(a, b);
			a_rotate++;
		}
	}
}

void	super_rotation_up(int a_rotate, int b_rotate, t_stack **a, t_stack **b)
{
	int	lesser_rotation;
	int	more_rotation;
	int	balance_rotation;
	int	rotation_flag;

	lesser_rotation = b_rotate;
	more_rotation = a_rotate;
	rotation_flag = 'a';
	if (b_rotate > a_rotate)
	{
		lesser_rotation = a_rotate;
		more_rotation = b_rotate;
		rotation_flag = 'b';
	}
	balance_rotation = more_rotation - lesser_rotation;
	while (lesser_rotation > 0)
	{
		rr(a, b);
		lesser_rotation--;
	}
	if (rotation_flag == 'a')
		uni_rotation_a(balance_rotation, a);
	else if (rotation_flag == 'b')
		uni_rotation_b(balance_rotation, b);
}

void	super_rotation_down(int a_rotate, int b_rotate, t_stack **a,
		t_stack **b)
{
	int	lesser_rotation;
	int	more_rotation;
	int	balance_rotation;
	int	rotation_flag;

	lesser_rotation = (b_rotate * -1);
	more_rotation = (a_rotate * -1);
	rotation_flag = 'a';
	if ((b_rotate * -1) > (a_rotate * -1))
	{
		lesser_rotation = (a_rotate * -1);
		more_rotation = (b_rotate * -1);
		rotation_flag = 'b';
	}
	balance_rotation = more_rotation - lesser_rotation;
	while (lesser_rotation > 0)
	{
		rrr(a, b);
		lesser_rotation--;
	}
	balance_rotation *= -1;
	if (rotation_flag == 'a')
		uni_rotation_a(balance_rotation, a);
	else if (rotation_flag == 'b')
		uni_rotation_b(balance_rotation, b);
}
