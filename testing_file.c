/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   testing_file.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:31:37 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/04 17:57:37 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_stack_a(t_stack *a)
{
	int	i;

	i = 0;
	while (a)
	{
		printf(" [%d] -> value : %d | index : %d | next : %p | prev : %p\n",
			i, a->value, a->index, (void *)a->next, (void *)a->prev);
		a = a->next;
		i++;
	}
	if (i ==0)
		printf(" VIDE");
}

void	print_data(t_data *data)
{
	int	i;

	printf("======T_DATA=====\n");
	printf("strategy: %d\n", data->strategy);
	printf("bench: %d\n", data->bench);
	printf("disorder: %f\n", data->disorder);
	printf("ops:");
	i = 0;
	while (i < 11)
	{
		printf(" %d", data->ops[i]);
		i++;
	}
	printf("\n======STACK A======\n");
	print_stack_a(data->a);
}
