/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-aid <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 20:56:00 by moel-aid          #+#    #+#             */
/*   Updated: 2025/03/28 21:27:08 by moel-aid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "pushswap.h"
#include "../free/free.h"

void	initialize_vars(t_swap *tab)
{
	tab->stack_b = NULL;
	tab->asize = ft_lstsize(tab->stack_a);
	tab->bsize = ft_lstsize(tab->stack_b);
}

int	count_args(char **av, int ac, t_swap *tab)
{
	char	**split;

	tab->i = 1;
	tab->j = 0;
	tab->count = 0;
	while (tab->i < ac)
	{
		split = ft_split(av[tab->i], ' ');
		if (!split)
			return (-1);
		tab->j = 0;
		while (split[tab->j])
		{
			tab->count++;
			tab->j++;
		}
		tab->k = 0;
		while (split[tab->k])
			free(split[tab->k++]);
		free(split);
		tab->i++;
	}
	return (tab->count);
}

char	**parse_args(char **av, int ac, t_swap *tab)
{
	char	**args;
	char	**splited;

	args = malloc(sizeof(char *) * (tab->count + 1));
	if (!args)
		return (NULL);
	tab->i = 1;
	tab->j = 0;
	while (tab->i < ac)
	{
		splited = ft_split(av[tab->i], ' ');
		if (!splited)
			return (free_args(splited));
		tab->k = 0;
		while (splited[tab->k])
		{
			args[tab->j++] = ft_strdup(splited[tab->k++]);
			if (!args[tab->j - 1])
				return (free_args(args), free_args(splited));
		}
		free_args(splited);
		tab->i++;
	}
	args[tab->count] = NULL;
	return (args);
}

t_list	*char_to_nbr(char **ag)
{
	t_list	*tmp;
	t_list	*res;
	int		i;
	long	nbr;

	i = 0;
	res = NULL;
	while (ag[i] && ag[i][0] != '\0')
	{
		nbr = ft_atoi(ag[i]);
		if (nbr > INT_MAX || nbr < INT_MIN || ft_check(res, nbr, ag[i]) == 0)
		{
			free_list(res);
			return (NULL);
		}
		tmp = ft_lstnew(nbr);
		ft_lstadd_back(&res, tmp);
		tmp->index = -1;
		i++;
	}
	return (res);
}

int	main(int ac, char **av)
{
	t_swap	*tab;
	char	**args;

	if (ac == 1)
		return (0);
	if (ac > 2)
		check_for_valid_args(av, ac);
	check_int_value(av);
	tab = malloc(sizeof(t_swap));
	if (!tab)
		return (-1);
	tab->count = count_args(av, ac, tab);
	args = parse_args(av, ac, tab);
	tab->stack_a = char_to_nbr(args);
	if (tab->stack_a == NULL)
	{
		free_after_invalid(args, tab);
		return (-1);
	}
	initialize_vars(tab);
	add_index(tab->stack_a);
	check_sort(tab);
	free_tab(tab, args);
	return (0);
}
