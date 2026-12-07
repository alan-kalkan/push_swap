/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:05:16 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/07 18:16:26 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate_reverse_a(t_data *data)
{
	t_stack	*head_a;

	if (!data || !data->a || data->a->next == data->a)
		return ;
	head_a = data->a;
	data->a = head_a->prev;
	write(1, "rra\n", 4);
}

void	rotate_reverse_b(t_data *data)
{
	t_stack	*head_b;

	if (!data || !data->b || data->b->next == data->b)
		return ;
	head_b = data->b;
	data->b = head_b->prev;
	write(1, "rrb\n", 4);
}

void	reverse_rotate_both(t_data *data)
{
	t_stack	*head_a;
	t_stack	*head_b;

	if (!data)
		return ;
	if (data->a && data->a->prev != data->a)
	{
		head_a = data->a;
		data->a = head_a->prev;
	}
	if (data->b && data->b->prev != data->b)
	{
		head_b = data->b;
		data->b = head_b->prev;
	}
	write(1, "rrr\n", 3);
}
