/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:52:29 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/07 18:12:08 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate_a(t_data *data)
{
	t_stack	*head_a;

	if (!data || !data->a || data->a->next == data->a)
		return ;
	head_a = data->a;
	data->a = head_a->next;
	write(1, "ra\n", 3);
}

void	rotate_b(t_data *data)
{
	t_stack	*head_b;

	if (!data || !data->b || data->b->next == data->b)
		return ;
	head_b = data->b;
	data->b = head_b->next;
	write(1, "rb\n", 3);
}

void	rotate_reverse(t_data *data)
{
	t_stack	*head_a;
	t_stack	*head_b;

	if (!data)
		return ;
	if (data->a && data->a->next != data->a)
	{
		head_a = data->a;
		data->a = head_a->next;
	}
	if (data->b && data->b->next != data->b)
	{
		head_b = data->b;
		data->b = head_b->next;
	}
	write(1, "rr\n", 3);
}
