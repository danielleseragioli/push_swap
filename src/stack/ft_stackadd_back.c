/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stackadd_back.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dseragio <dseragio@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 10:57:18 by dseragio          #+#    #+#             */
/*   Updated: 2026/01/05 11:02:52 by dseragio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_stackadd_back(t_stack **head, t_stack *new)
{
	t_stack	*last;

	if (!new)
		return (0);
	if (!*head)
	{
		*head = new;
		return (0);
	}
	else
	{
		last = ft_stacklast(*head);
		last->xor = ft_xor(last->xor, new);
		new->xor = last;
	}
	return (1);
}
