/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_max.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dseragio <dseragio@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 19:06:02 by dseragio          #+#    #+#             */
/*   Updated: 2026/01/16 10:50:22 by dseragio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*ft_stack_max(t_stack *head)
{
	t_stack	*prev;
	t_stack	*curr;
	t_stack	*next;
	t_stack	*max;

	prev = NULL;
	curr = head;
	max = head;
	while (curr)
	{
		next = ft_xor(prev, curr->xor);
		if (max->index < curr->index)
			max = curr;
		prev = curr;
		curr = next;
	}
	return (max);
}
