/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dseragio <dseragio@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/02 20:36:42 by dseragio          #+#    #+#             */
/*   Updated: 2026/01/19 19:10:48 by dseragio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_data	*data;

	if (argc < 2)
		return (0);
	data = ft_make_stack(argc, argv);
	if (!data)
		return (1);
	ft_index(data->stack_a);
	ft_sort(data);
	ft_free_data(data);
	return (0);
}
