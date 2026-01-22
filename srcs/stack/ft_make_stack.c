/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_make_stack.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dseragio <dseragio@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 19:59:05 by dseragio          #+#    #+#             */
/*   Updated: 2026/01/19 18:44:42 by dseragio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_is_duplicated(t_stack *head, long value)
{
	t_stack	*curr;
	t_stack	*prev;
	t_stack	*next;

	curr = head;
	prev = NULL;
	while (curr)
	{
		if (curr->value == (int)value)
			return (1);
		next = ft_xor(prev, curr->xor);
		prev = curr;
		curr = next;
	}
	return (0);
}

int	ft_add_to_stack(t_stack **stack_a, char *str)
{
	long	value;
	t_stack	*new;

	if (!ft_valid_num(str))
		return (ft_putstr_fd("Error\n", 2), 0);
	value = ft_atol(str);
	if (value > INT_MAX || value < INT_MIN)
		return (ft_putstr_fd("Error\n", 2), 0);
	if (ft_is_duplicated(*stack_a, value))
		return (ft_putstr_fd("Error\n", 2), 0);
	new = ft_stacknew((int)value);
	if (new == NULL)
		return (0);
	ft_stackadd_back(stack_a, new);
	return (1);
}

bool	ft_make_stack_utl(t_data *data, char *argv)
{
	int		j;
	char	**nums;

	nums = ft_split(argv, ' ');
	if (nums == NULL)
		return (false);
	j = 0;
	while (nums[j])
	{
		if (!ft_add_to_stack(&data->stack_a, nums[j]))
		{
			ft_free_split(nums);
			return (false);
		}
		j++;
	}
	ft_free_split(nums);
	return (true);
}

t_data	*ft_make_stack(int argc, char **argv)
{
	t_data	*data;
	int		i;

	data = malloc(sizeof(t_data));
	if (data == NULL)
		return (NULL);
	data->stack_a = NULL;
	data->stack_b = NULL;
	i = 1;
	while (i < argc)
	{
		if (!ft_make_stack_utl(data, argv[i]))
			return (ft_free_data(data), NULL);
		i++;
	}
	return (data);
}
