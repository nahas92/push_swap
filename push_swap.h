/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalnahas <aalnahas@student.42abudhabi.a    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 13:48:26 by aalnahas          #+#    #+#             */
/*   Updated: 2026/04/03 13:48:31 by aalnahas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "./libft/libft.h"
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

void				sa(t_node **a);
void				sb(t_node **b);
void				ss(t_node **a, t_node **b);
void				pa(t_node **a, t_node **b);
void				pb(t_node **a, t_node **b);
void				ra(t_node **a);
void				rb(t_node **b);
void				rr(t_node **a, t_node **b);
void				rra(t_node **a);
void				rrb(t_node **b);
void				rrr(t_node **a, t_node **b);
void				parse_input(int argc, char **argv, t_node **a);
void				sort_three(t_node **a);
void				sort_five(t_node **a, t_node **b);
void				radix_sort(t_node **a, t_node **b);
int					stack_size(t_node *stack);
int					is_sorted(t_node *stack);
void				error_exit(void);
long				ft_atol(const char *str);
void				check_duplicates(t_node *stack);
int					find_min(t_node *stack);
void				index_stack(t_node *a);

#endif