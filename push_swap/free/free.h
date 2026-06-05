/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-aid <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/28 09:32:44 by moel-aid          #+#    #+#             */
/*   Updated: 2025/03/28 21:12:21 by moel-aid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FREE_H
# define FREE_H

void	free_list(t_list *list);
char	**free_args(char **args);
void	free_tab(t_swap *tab, char **args);
void	free_after_invalid(char **args, t_swap *tab);
#endif
