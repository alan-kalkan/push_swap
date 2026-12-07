/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:40:12 by mbodin            #+#    #+#             */
/*   Updated: 2026/12/07 18:23:54 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_data(t_data *data)
{
	int	i;

	data->a = NULL;
	data->b = NULL;
	data->strategy = 0;
	data->bench = 0;
	data->disorder = 0.0;
	i = 0;

	while (i < 11)
	{
		data->ops[i] = 0;
		i++;
	}
}

int	main(int argc, char **argv)
{
	t_data	data;

	if (argc < 2)
		return (0);
	init_data(&data);
	parse_args(argc, argv, &data);
	rotate_a(&data);
	print_data(&data);
	rotate_reverse_a(&data);
	print_data(&data);
}
