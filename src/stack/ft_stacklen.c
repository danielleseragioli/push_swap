/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stacklen.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dseragio <dseragio@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 21:20:17 by dseragio          #+#    #+#             */
/*   Updated: 2026/01/07 21:21:16 by dseragio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_stacklen(t_stack *head)
{
	int		len;
	t_stack	*curr;
	t_stack	*prev;
	t_stack	*next;

	len = 0;
	prev = NULL;
	curr = head;
	while (curr)
	{
		len++;
		next = ft_xor(prev, curr->xor);
		prev = curr;
		curr = next;
	}
	return (len);
}
