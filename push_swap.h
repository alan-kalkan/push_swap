/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbodin <mbodin@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:46:49 by mbodin            #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/07 18:16:39 by akalkan          ###   ########.fr       */
=======
/*   Updated: 2026/12/07 17:45:03 by mbodin           ###   ########.fr       */
>>>>>>> 027e7fc30b431678c74579dfad338b1e5b68d116
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include "./libft/libft.h"
# include <limits.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

typedef struct s_data
{
	t_stack		*a;
	t_stack		*b;
	int			strategy;
	int			bench;
	double		disorder;
	int			ops[11];
}	t_data;

void	parse_int(const char *arg, t_data *data);
int		parse_flag(const char *arg, int *strategy, int	*bench);
void	parse_args(int argc, char **argv, t_data *data);
void	print_data(t_data *data);
void	push_val_to_a(t_data *data, int val);
void	error_exit(t_data *data);
t_stack	*stack_last(t_stack *lst);

//PUSH OPERATIONS:
void	push_a(t_data *data);
void	push_b(t_data *data);

//SWAP OPERATIONS:
void	swap_a(t_data *data);
void	swap_b(t_data *data);
void	swap_switch(t_data *data);
<<<<<<< HEAD
=======
void	push_a(t_data *data);
void	push_b(t_data *data);
t_stack	*stack_last(t_stack *lst);
void	do_rev_rotate(t_stack **stack);
void	do_rotate(t_stack **stack);
void	ra(t_data *data);
void	rb(t_data *b);
>>>>>>> 027e7fc30b431678c74579dfad338b1e5b68d116

//ROTATE OPERATIONS:
void	rotate_a(t_data *data);
void	rotate_b(t_data *data);
void	rotate_reverse(t_data *data);

//REVERSE ROTATE OPERATIONS:
void	rotate_reverse_a(t_data *data);
void	rotate_reverse_b(t_data *data);
void	reverse_rotate_both(t_data *data);
#endif
