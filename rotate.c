/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbodin <mbodin@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:16:23 by mbodin            #+#    #+#             */
/*   Updated: 2026/12/07 17:43:47 by mbodin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_rotate(t_stack **stack)
{
	if (!stack || *stack == NULL || (*stack)->next == *stack)
		return ;
	*stack = (*stack)->next;
}

void	do_rev_rotate(t_stack **stack)
{
	if (!stack || *stack == NULL || (*stack)->next == *stack)
		return ;
	*stack = (*stack)->prev;
}

void	ra(t_data *data)
{
	if (!data || !data->a || data->a->next == data->a)
		return ;
	do_rotate(&data->a);
	data->bench.ra++;
	data->bench.total++;
	ft_putstr_fd("ra\n", 1);
}

void	rb(t_data *b)
{
	do_rotate(b);
	ft_putstr("rb\n");
}
