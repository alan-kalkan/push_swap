/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:46:49 by mbodin            #+#    #+#             */
/*   Updated: 2026/11/30 16:29:39 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>

typedef struct s_complexity
{
	int	simple;
	int	medium;
	int	complex;
	int	custom;

}	t_complexity;

typedef struct s_command
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
}	t_command;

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

void	ft_lstadd_front(t_stack **lst, t_stack *new);
char	**ft_split(char const *s, char c);
char	*ft_substr(char const *s, unsigned int start, size_t len);

#endif
