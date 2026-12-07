/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:40:23 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/07 17:50:02 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*stack_new(int val)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->value = val;
	node->index = -1;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

t_stack	*stack_last(t_stack *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

void	stack_add_back(t_stack **lst, t_stack *new)
{
	t_stack	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = stack_last(*lst);
	last->next = new;
	new->prev = last;
}

static int	has_duplicate(t_stack *stack, int val)
{
	while (stack)
	{
		if (stack->value == val)
			return (1);
		stack = stack->next;
	}
	return (0);
}

void	push_val_to_a(t_data *data, int val)
{
	t_stack	*node;

	if (has_duplicate(data->a, val))
	{
		error_exit(data);
	}
	node = stack_new(val);
	if (!node)
	{
		error_exit(data);
	}
	stack_add_back(&data->a, node);
}
