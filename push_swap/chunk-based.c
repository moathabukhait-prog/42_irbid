/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk-based.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabukhai <mabukhai@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 14:47:33 by mabukhai          #+#    #+#             */
/*   Updated: 2026/12/19 14:47:33 by mabukhai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

static int	get_size(t_stack *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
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

static void	push_chunks(t_stack **a, t_stack **b, int size)
{
	int	chunk;
	int	pushed;

	chunk = size / 5;
	if (chunk == 0)
		chunk = 1;
	pushed = 0;
	while (*a)
	{
		if ((*a)->index <= pushed)
		{
			pb(a, b);
			rb(b);
			pushed++;
		}
		else if ((*a)->index <= pushed + chunk)
		{
			pb(a, b);
			pushed++;
		}
		else
			ra(a);
	}
}

static int	get_max_pos(t_stack *b)
{
	int	max;
	int	pos;
	int	max_pos;

	max = b->index;
	pos = 0;
	max_pos = 0;
	while (b)
	{
		if (b->index > max)
		{
			max = b->index;
			max_pos = pos;
		}
		b = b->next;
		pos++;
	}
	return (max_pos);
}

void	chunk_sort(t_stack **a, t_stack **b)
{
	int	size;
	int	pos;

	size = get_size(*a);
	if (size < 2)
		return ;
	set_index(*a);
	push_chunks(a, b, size);
	while (*b)
	{
		pos = get_max_pos(*b);
		if (pos <= get_size(*b) / 2)
			while (pos-- > 0)
				rb(b);
		else
			while (pos++ < get_size(*b))
				rrb(b);
		pa(a, b);
	}
}
