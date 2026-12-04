/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:37:56 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/04 16:33:12 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	parse_args(int argc, char **argv, t_data *data)
{
	int	i;
	int	flag_res;

	i = 1;
	while (i < argc)
	{
		flag_res = parse_flag(argv[i], &data->strategy, &data->bench);
		if (flag_res == -1)
			error_exit(data);
		else if (flag_res == 0)
			parse_int(argv[i], data);
		i++;
	}
}
