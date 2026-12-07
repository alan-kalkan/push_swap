/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:59:19 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/07 14:22:57 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	swap_a(t_data *data)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*third;
	t_stack	*last;

	if (!data || !data->a || data->a->next == data->a)
		return ;
	first = data->a;
	second = first->next;
	if (second->next == first)
	{
		data->a = second;
		write(1, "sa\n", 3);
		return ;
	}
	third = second->next;
	last = first->prev;
	second->prev = last;
	second->next = first;
	first->prev = second;
	first->next = third;
	third->prev = first;
	last->next = second;
	data->a = second;
	write(1, "sa\n", 3);
}

void	swap_b(t_data *data)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*third;
	t_stack	*last;

	if (!data || !data->b || data->b->next == data->b)
		return ;
	first = data->b;
	second = first->next;
	if (second->next == first)
	{
		data->b = second;
		write(1, "sb\n", 3);
		return ;
	}
	third = second->next;
	last = first->prev;
	second->prev = last;
	second->next = first;
	first->prev = second;
	first->next = third;
	third->prev = first;
	last->next = second;
	data->b = second;
	write(1, "sb\n", 3);
}

void	swap_switch(t_data *data)
{
	swap_a(data);
	swap_b(data);
	write(1, "ss\n", 3);
}
