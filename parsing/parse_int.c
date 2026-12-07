/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_int.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 12:09:50 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/07 12:41:19 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	free_split(char **split);

static int	ft_atol(const char *nptr, int *out)
{
	int		i;
	int		neg;
	long	result;

	i = 0;
	neg = 1;
	result = 0;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i++] == '-')
			neg = -1;
	}
	if (!nptr[i])
		return (0);
	while (nptr[i])
	{
		if (nptr[i] < '0' || nptr[i] > '9')
			return (0);
		result = result * 10 + (nptr[i++] - '0');
		if ((neg == 1 && result > INT_MAX)
			|| (neg == -1 && - result < INT_MIN))
			return (0);
	}
	*out = (int)(result * neg);
	return (1);
}

void	parse_int(const char *arg, t_data *data)
{
	char	**split;
	int		j;
	int		val;

	split = ft_split(arg, ' ');
	if (!split || !split[0])
	{
		free_split(split);
		error_exit(data);
	}
	j = 0;
	while (split[j])
	{
		if (!ft_atol(split[j], &val))
		{
			free_split(split);
			error_exit(data);
		}
		push_val_to_a(data, val);
		j++;
	}
	free_split(split);
}

void	free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}
