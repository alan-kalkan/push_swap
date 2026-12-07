/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akalkan <akalkan@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:04:40 by akalkan           #+#    #+#             */
/*   Updated: 2026/12/07 12:18:52 by akalkan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	match_flag(const char *arg, const char *flag)
{
	size_t	len_arg;
	size_t	len_flag;

	len_arg = ft_strlen(arg);
	len_flag = ft_strlen(flag);
	if (len_arg != len_flag)
		return (0);
	return (ft_strncmp(arg, flag, len_flag) == 0);
}

int	parse_flag(const char *arg, int *strategy, int	*bench)
{
	if (match_flag(arg, "--simple"))
		return (*strategy = 1, 1);
	if (match_flag(arg, "--medium"))
		return (*strategy = 2, 1);
	if (match_flag(arg, "--complex"))
		return (*strategy = 3, 1);
	if (match_flag(arg, "--adaptative"))
		return (*strategy = 0, 1);
	if (match_flag(arg, "--bench"))
		return (*bench = 1, 1);
	if (arg[0] == '-' && arg[1] == '-')
		return (-1);
	return (0);
}
