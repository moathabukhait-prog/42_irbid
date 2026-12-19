/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabukhai <mabukhai@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 14:51:56 by mabukhai          #+#    #+#             */
/*   Updated: 2026/12/19 14:51:56 by mabukhai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

static int	get_size(t_stack *a)
{
	int	size;

	size = 0;
	while (a)
	{
		size++;
		a = a->next;
	}
	return (size);
}

static void	set_index(t_stack *a)
{
	t_stack	*current;
	t_stack	*temp;

	current = a;
	while (current)
	{
		current->index = 0;
		temp = a;
		while (temp)
		{
			if (temp->value < current->value)
				current->index++;
			temp = temp->next;
		}
		current = current->next;
	}
}

static int	get_max_bits(int size)
{
	int	bits;

	bits = 0;
	while ((size - 1) >> bits)
		bits++;
	return (bits);
}

static void	radix_sort(t_stack **a, t_stack **b, int size)
{
	int	i;
	int	j;
	int	bits;

	bits = get_max_bits(size);
	i = 0;
	while (i < bits)
	{
		j = 0;
		while (j < size)
		{
			if ((((*a)->index >> i) & 1) == 0)
				pb(a, b);
			else
				ra(a);
			j++;
		}
		while (*b)
			pa(a, b);
		i++;
	}
}

void	complex_sort(t_stack **a, t_stack **b)
{
	int	size;

	size = get_size(*a);
	if (size < 2)
		return ;
	set_index(*a);
	radix_sort(a, b, size);
}
