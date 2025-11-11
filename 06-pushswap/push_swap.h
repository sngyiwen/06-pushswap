/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/20 16:32:52 by ysng              #+#    #+#             */
/*   Updated: 2024/05/20 16:33:03 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "Libft/libft.h"
# include "push_swap.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				position;
	int				median;
	struct s_stack	*next;
	struct s_stack	*previous;
	struct s_stack	*target_node;
	int				push_cost;
	int				cheapest_tag;
	int				rotation_moves;
}					t_stack;

/*modified linklist functions*/
int					ft_lstsize_pushswap(t_stack *stack);
t_stack				*ft_lstlast_pushswap(t_stack *node);

/*conditions*/
int					argc_checks(int argc);
int					argv_checks(char c);

/*free memory*/
void				free_stack(t_stack **stack);

/*error handling*/
int					error_handling(t_stack **a, char **argv, int flag,
						int toggle);
int					error_int_check(long number);
int					error_string_checks(char *num_str);
int					error_duplicate_checks(t_stack *a, int number);

/*push_swap functions*/
void				push_swap(t_stack **a, t_stack **b, int stack_size);
void				trinity(t_stack **a);

/*swap functions*/
void				sa(t_stack **a);
void				sb(t_stack **b);
void				ss(t_stack **a, t_stack **b);

/*rotate functions*/
void				ra(t_stack **a);
void				rb(t_stack **a);
void				rr(t_stack **a, t_stack **b);

/*reverse rotate functions*/
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);

/*push functions*/
void				pa(t_stack **a, t_stack **b);
void				pb(t_stack **a, t_stack **b);

/*stack and nodes*/
void				stack_init(t_stack **a, char **argv, int toggle);
int					sorted(t_stack *a);
void				create_node(t_stack **stack, int number);

/*initialization*/
void				init_current_position_and_median(t_stack *stack);
void				init_rotate_push_cost(t_stack *a, t_stack *b);
void				init_cheapest_tag(t_stack *stack);
void				init_rotation_moves(t_stack *a, t_stack *b);
t_stack				*fetch_cheapest(t_stack *node);

/*targetting*/
t_stack				*targetting_b(t_stack *a, t_stack *b);
void				set_target_on(char c, t_stack *a, t_stack *b);
t_stack				*find_biggest(t_stack *list);
t_stack				*find_smallest(t_stack *list);

/*stack to stack*/
void				a_to_b(t_stack **a, t_stack **b);
void				b_to_a(t_stack **a, t_stack **b);

/*rotation utils*/
void				final_rotation_up(t_stack **a, int curr, int smallest,
						int moves);
void				put_smallest_on_top(t_stack **a);

/*super/ hyper rotation*/
void				uni_rotation_a(int a_rotation, t_stack **a);
void				uni_rotation_b(int b_rotation, t_stack **b);
void				bi_rotation_equal(int a_rotate, int b_rotate, t_stack **a,
						t_stack **b);
void				super_rotation_up(int a_rotate, int b_rotate, t_stack **a,
						t_stack **b);
void				super_rotation_down(int a_rotate, int b_rotate, t_stack **a,
						t_stack **b);

#endif