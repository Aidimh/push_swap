/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushswap.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-aid <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 20:58:53 by moel-aid          #+#    #+#             */
/*   Updated: 2025/03/28 20:59:01 by moel-aid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSHSWAP_H
# define PUSHSWAP_H

# include "../libft/libft.h"
# include <limits.h>
# include <stdio.h>

typedef struct s_track
{
	int	next;
	int	max;
	int	mid;
	int	flag;
}	t_track;

typedef struct s_swap
{
	t_list	*stack_a;
	t_list	*stack_b;
	int		asize;
	int		bsize;
	int		i;
	int		j;
	int		k;
	int		count;
}		t_swap;

void	quick_sort(t_list **stack1, t_list **stack2, int count);
void	add_index(t_list *lst);
t_list	*find_min(t_list **stack);
t_list	*find_max(t_list **stack);
void	check_sort(t_swap	*tab);
void	check_for_valid_args(char **av, int ac);
int		check_sorting(t_list **stack1);
int		check_missings(t_list **stack1, int count);
int		isrevsorted(t_swap	*tab);
int		ft_check(t_list *lst, int n, char *nbr);
int		check_int_value(char **av);

void	pa(t_list **stack1, t_list **stack2);
void	pb(t_list **stack1, t_list **stack2);
void	ra(t_list **stack1);
void	rb(t_list **stack2);
void	rr(t_list **stack1, t_list **stack2);
void	sa(t_list **stack1);
void	sb(t_list **stack2);
void	ss(t_list **stack1, t_list **stack2);
void	rrb(t_list **stack2);
void	rra(t_list **stack1);
#endif
