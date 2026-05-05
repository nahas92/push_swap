/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalnahas <aalnahas@student.42abudhabi.a    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 13:48:05 by aalnahas          #+#    #+#             */
/*   Updated: 2026/04/03 13:48:06 by aalnahas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (node == NULL)
		return (NULL);
	node->value = value;
	node->index = 0;
	node->next = NULL;
	return (node);
}

static void	add_back(t_node **stack, t_node *new)
{
	t_node	*temp;

	if (!stack || !new)
		return ;
	if (!*stack)
	{
		*stack = new;
		return ;
	}
	temp = *stack;
	while (temp->next)
		temp = temp->next;
	temp->next = new;
}

static void	add_number_to_stack(t_node **a, char *num_str)
{
	long	num;
	t_node	*node;

	num = ft_atol(num_str);
	if (num > INT_MAX || num < INT_MIN)
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	node = new_node((int)num);
	if (!node)
		exit(1);
	add_back(a, node);
}

static void	free_all(char **arr, int count)
{
	while (count > 0)
		free(arr[--count]);
	free(arr);
}

void	parse_input(int argc, char **argv, t_node **a)
{
	int		i;
	int		j;
	char	**nums;

	i = 1;
	while (i < argc)
	{
		nums = ft_split(argv[i], ' ');
		j = 0;
		while (nums[j])
		{
			add_number_to_stack(a, nums[j]);
			j++;
		}
		free_all(nums, j);
		i++;
	}
}
