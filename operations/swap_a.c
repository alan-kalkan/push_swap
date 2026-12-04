/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_a.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:59:19 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/04 18:40:31 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static unsigned int	ft_listsize(t_stack *lst)
{
	unsigned int	i;

	i = 0;
	while (lst != NULL)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}

void	swap_a(t_data *data)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*third;

	if (!data || ft_listsize(data->a) < 2)
		return ;
	first = data->a;
	second = first->next;
	third = second->next;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	first->next = third;
	if (third != NULL)
		third->prev = first;
	data->a = second;
	write(1, "sa\n", 3);
}
/*sa (swap a): Swap the first two elements at the top of stack a.
Do nothing if there is only one or no elements.*/
