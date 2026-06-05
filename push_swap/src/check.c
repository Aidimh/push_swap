/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-aid <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 17:42:20 by moel-aid          #+#    #+#             */
/*   Updated: 2025/03/28 21:43:34 by moel-aid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "pushswap.h"

int	check_int_value(char **av)
{
	int			i;
	long long	result;

	i = 1;
	while (av[i])
	{
		result = ft_atoi(av[i]);
		if (result > INT_MAX || result < INT_MIN)
		{
			ft_putstr_fd("Error\n", 2);
			exit(1);
		}
		i++;
	}
	return (1);
}

void	check_for_valid_args(char **av, int ac)
{
	int	i;
	int	flag;

	i = 1;
	flag = 0;
	while (i < ac)
	{
		if (av[i][0] == '\0')
			flag++;
		i++;
	}
	if (flag == 0)
		return ;
	else
	{
		ft_putstr_fd("Error\n", 2);
		exit(1);
	}
}

int	ft_check(t_list *lst, int n, char *nbr)
{
	t_list	*tmp;
	int		i;

	tmp = lst;
	i = 0;
	while (nbr[i])
	{
		if (!(((nbr[i] == '+' || nbr[i] == '-') && ft_isdigit(nbr[i + 1])
					&& (i == 0 || !ft_isdigit(nbr[i - 1])))
				|| ft_isdigit(nbr[i])))
			return (0);
		i++;
	}
	while (tmp)
	{
		if (tmp->content == n)
			return (0);
		tmp = tmp->next;
	}
	return (1);
}
