/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:49:55 by mbodin            #+#    #+#             */
/*   Updated: 2026/12/07 15:04:45 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	add_to_b(t_data *data, t_stack *head_a)
{
	t_stack	*head_b;
	t_stack	*last_b;

	if (!data->b)
	{
		head_a->next = head_a;
		head_a->prev = head_a;
	}
	else
	{
		head_b = data->b;
		last_b = head_b->prev;
		head_a->next = head_b;
		head_a->prev = last_b;
		last_b->next = head_a;
		head_b->prev = head_a;
	}
	data->b = head_a;
}

static void	add_to_a(t_data *data, t_stack *head_b)
{
	t_stack	*head_a;
	t_stack	*last_a;

	if (!data->a)
	{
		head_b->next = head_b;
		head_b->prev = head_b;
	}
	else
	{
		head_a = data->b;
		last_a = head_a->prev;
		head_b->next = head_a;
		head_b->prev = last_a;
		last_a->next = head_b;
		head_a->prev = head_b;
	}
	data->b = head_b;
}

void	push_a(t_data *data)
{
	t_stack	*head_b;
	t_stack	*second_b;
	t_stack	*last_b;

	if (!data || !data->b)
		return ;
	head_b = data->b;
	if (head_b->next == head_b)
		data->b = NULL;
	else
	{
		second_b = head_b->next;
		last_b = head_b->prev;
		last_b->next = second_b;
		second_b->prev = last_b;
		data->b = second_b;
	}
	add_to_a(data, head_b);
	write(1, "pa\n", 3);
}

void	push_b(t_data *data)
{
	t_stack	*head_a;
	t_stack	*second_a;
	t_stack	*last_a;

	if (!data || !data->a)
		return ;
	head_a = data->a;
	if (head_a->next == head_a)
		data->a = NULL;
	else
	{
		second_a = head_a->next;
		last_a = head_a->prev;
		last_a->next = second_a;
		second_a->prev = last_a;
		data->a = second_a;
	}
	add_to_b(data, head_a);
	write(1, "pb\n", 3);
}
