/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dseragio <dseragio@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 09:53:05 by dseragio          #+#    #+#             */
/*   Updated: 2026/01/14 21:14:44 by dseragio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_swap(t_stack **head, char *str)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*third;
	t_stack	*fourth;

	if (!*head || ft_stacklen(*head) < 2)
		return ;
	first = ft_rmv_head(head);
	second = *head;
	third = second->xor;
	second->xor = first;
	first->xor = ft_xor(second, third);
	if (third)
	{
		fourth = ft_xor(third->xor, second);
		third->xor = ft_xor(fourth, first);
	}
	*head = second;
	if (ft_strlen(str))
		ft_putstr_fd(str, 1);
}

void	ft_swap_both(t_data *data)
{
	ft_swap(&data->stack_a, SS);
	ft_swap(&data->stack_b, "");
}
