/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-aid <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/28 09:29:05 by moel-aid          #+#    #+#             */
/*   Updated: 2025/03/28 21:12:50 by moel-aid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../src/pushswap.h"

void	free_list(t_list *list)
{
	t_list	*current;

	while (list != NULL)
	{
		current = list;
		list = list->next;
		free(current);
	}
}

char	**free_args(char **args)
{
	int	i;

	i = 0;
	if (!args)
		return (NULL);
	while (args[i])
	{
		free(args[i]);
		i++;
	}
	free(args);
	return (NULL);
}

void	free_after_invalid(char **args, t_swap *tab)
{
	if (args)
		free_args(args);
	if (tab)
		free(tab);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}

void	free_tab(t_swap *tab, char **args)
{
	if (!tab)
		return ;
	if (tab->stack_a)
		free_list(tab->stack_a);
	if (tab->stack_b)
		free_list(tab->stack_b);
	if (args)
		free_args(args);
	free(tab);
}
