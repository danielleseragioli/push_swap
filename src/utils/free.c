/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dseragio <dseragio@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 15:18:14 by dseragio          #+#    #+#             */
/*   Updated: 2026/01/19 18:23:02 by dseragio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_free_stack(t_stack *curr)
{
	t_stack	*prev;
	t_stack	*next;

	if (curr == NULL)
		return ;
	prev = NULL;
	while (curr)
	{
		next = ft_xor(prev, curr->xor);
		prev = curr;
		curr = next;
		free(prev);
	}
}

void	ft_free_data(t_data *data)
{
	if (data)
	{
		if (data->stack_a)
			ft_free_stack(data->stack_a);
		if (data->stack_b)
			ft_free_stack(data->stack_b);
		free(data);
	}
}
