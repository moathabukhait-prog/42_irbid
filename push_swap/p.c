/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   p.c                                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabukhai <mabukhai@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 15:05:45 by mabukhai          #+#    #+#             */
/*   Updated: 2026/11/14 15:14:22 by mabukhai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	pb(t_stack **a, t_stack **b)
{
	t_stack	*temp;

	if (!a ||!*a)
		return ;
	temp = *a;
	*a = (*a)->next;
	temp->next = *b;
	*b = temp;
}

void	pa(t_stack **a, t_stack **b)
{
	t_stack	*temp;

	if (!b ||!*b)
		return ;
	temp = *b;
	*b = (*b)->next;
	temp->next = *a;
	*a = temp;
}
