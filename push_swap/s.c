/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s.c                                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabukhai <mabukhai@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 14:20:50 by mabukhai          #+#    #+#             */
/*   Updated: 2026/11/14 14:55:27 by mabukhai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	sa(t_stack **a)
{
	t_stack	*temp;

	if (!a || !*a || (*a)->next)
		return ;
	temp = (*a)->next;
	(*a)->next = temp->next;
	temp->next = *a;
	*a = temp;
}

void	sb(t_stack **b)
{
	t_stack	*temp;

	if (!b || !*b || (*b)->next)
		return ;
	temp = (*b)->next;
	(*b)->next = temp->next;
	temp->next = *b;
	*b = temp;
}

void	ss(t_stack **a, t_stack **b)
{
	sa(*a);
	sb(*b);
}
