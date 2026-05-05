/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalnahas <aalnahas@student.42abudhabi.a    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 13:47:47 by aalnahas          #+#    #+#             */
/*   Updated: 2026/04/03 13:47:52 by aalnahas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_array(int *arr, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] > arr[j])
			{
				temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
			j++;
		}
		i++;
	}
}

static void	fill_array(int *arr, t_node *a)
{
	int	i;

	i = 0;
	while (a)
	{
		arr[i] = a->value;
		a = a->next;
		i++;
	}
}

static int	get_index(int *arr, int size, int value)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (arr[i] == value)
			return (i);
		i++;
	}
	return (0);
}

void	index_stack(t_node *a)
{
	int		*arr;
	int		size;
	t_node	*temp;

	size = stack_size(a);
	arr = malloc(sizeof(int) * size);
	if (!arr)
		return ;
	fill_array(arr, a);
	sort_array(arr, size);
	temp = a;
	while (temp)
	{
		temp->index = get_index(arr, size, temp->value);
		temp = temp->next;
	}
	free(arr);
}
