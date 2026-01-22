/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dseragio <dseragio@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 21:25:35 by dseragio          #+#    #+#             */
/*   Updated: 2026/01/19 19:09:21 by dseragio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*ft_index_min(t_stack *curr)
{
	t_stack	*next;
	t_stack	*prev;
	t_stack	*min_id;

	min_id = NULL;
	prev = NULL;
	while (curr)
	{
		if (curr->index == -1 && min_id == NULL)
			min_id = curr;
		if (curr->index == -1 && curr->value < min_id->value)
			min_id = curr;
		next = ft_xor(prev, curr->xor);
		prev = curr;
		curr = next;
	}
	return (min_id);
}

void	ft_index(t_stack *stack)
{
	int		index;
	int		len;
	t_stack	*min_id;

	index = 0;
	len = ft_stacklen(stack);
	while (index < len)
	{
		min_id = ft_index_min(stack);
		min_id->index = index;
		index++;
	}
}

t_stack	*ft_value_min(t_stack *curr)
{
	t_stack	*next;
	t_stack	*prev;
	t_stack	*min_value;

	prev = NULL;
	min_value = curr;
	while (curr)
	{
		if (curr->value < min_value->value)
			min_value = curr;
		next = ft_xor(prev, curr->xor);
		prev = curr;
		curr = next;
	}
	return (min_value);
}

int	ft_find_node(t_stack *head, t_stack *node)
{
	int			i;
	t_stack		*prev;
	t_stack		*curr;
	t_stack		*next;

	if (!node)
		return (0);
	prev = NULL;
	curr = head;
	i = 0;
	while (curr && curr != node)
	{
		next = ft_xor(prev, curr->xor);
		prev = curr;
		curr = next;
		i++;
	}
	return (i);
}
