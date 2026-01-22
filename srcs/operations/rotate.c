/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dseragio <dseragio@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 10:07:28 by dseragio          #+#    #+#             */
/*   Updated: 2026/01/19 19:08:01 by dseragio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_rotate(t_stack **head, char *str)
{
	t_stack	*first;

	if (*head == NULL)
		return ;
	first = ft_rmv_head(head);
	ft_stackadd_back(head, first);
	if (ft_strlen(str))
		ft_putstr_fd(str, 1);
}

void	ft_rotate_both(t_data *data)
{
	ft_rotate(&data->stack_a, RR);
	ft_rotate(&data->stack_b, "");
}
