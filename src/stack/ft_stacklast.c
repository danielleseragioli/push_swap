/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stacklast.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dseragio <dseragio@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 17:43:14 by dseragio          #+#    #+#             */
/*   Updated: 2026/01/14 21:15:32 by dseragio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*ft_stacklast(t_stack *curr)
{
	t_stack	*prev;
	t_stack	*next;

	if (curr == NULL)
		return (NULL);
	prev = NULL;
	while (curr)
	{
		next = ft_xor(curr->xor, prev);
		prev = curr;
		curr = next;
	}
	return (prev);
}
