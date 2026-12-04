/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:46:49 by mbodin            #+#    #+#             */
/*   Updated: 2026/12/04 18:32:40 by akalkan          ###   ########.fr       */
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
int	parse_flag(const char *arg, int *strategy, int	*bench);
void	parse_args(int argc, char **argv, t_data *data);
void	print_data(t_data *data);
void	push_val_to_a(t_data *data, int val);
void	error_exit(t_data *data);
void	swap_a(t_data *data);
#endif
