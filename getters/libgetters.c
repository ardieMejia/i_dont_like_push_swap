/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libgetters.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:06:55 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 16:07:30 by arwan            ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include <stdlib.h>
#include <limits.h>
#include "../libstructutils/libfillstruct.h"
#include "../libstructutils/libfilterinput.h"
#include "libgetters.h"

int	get_stack_length(t_blob *stack)
{
	int	i;

	i = 0;
	while (stack)
	{
		stack = stack->next;
		i++;
	}
	return (i);
}

t_blob	*get_closest_candidate_from_A(t_blob *a, int rank_from_b)
{
	t_blob	*closest_candidate;

	closest_candidate = a;
	while (a)
	{
		if (a->rank < closest_candidate->rank && a->rank > rank_from_b)
			closest_candidate = a;
		a = a->next;
	}
	return (closest_candidate);
}

t_blob	*get_last_blob(t_blob *stack)
{
	t_blob	*temp_blob;

	temp_blob = stack;
	while (temp_blob->next)
	{
		temp_blob = temp_blob->next;
	}
	return (temp_blob);
}

t_blob	*get_next_to_last_blob(t_blob *stack)
{
	t_blob	*temp_blob;

	temp_blob = stack;
	while (temp_blob->next->next)
	{
		temp_blob = temp_blob->next;
	}
	return (temp_blob);
}

int	get_less_than_sqrt(int number)
{
	int	answer;

	answer = 1;
	while (answer <= number)
	{
		if (answer * answer > number)
			break ;
		answer++;
	}
	return (answer - 1);
}

int	get_value_from_index(t_blob *blob, int position)
{
	int	i;
	int	rank;

	i = 0;
	rank = 99;
	while (blob)
	{
		if (i == position)
			return (blob->value);
		i++;
		blob = blob->next;
	}
	return (-99);
}

int	get_rank_from_position(t_blob *blob, int position)
{
	int	i;
	int	rank;

	i = 0;
	rank = 99;
	while (blob)
	{
		if (i == position)
			return (blob->rank);
		i++;
		blob = blob->next;
	}
	return (-99);
}

int	get_index_from_rank(t_blob *head, int rank)
{
	int		i;
	t_blob	*current_pointer;

	if (!head)
		abort();
	i = 0;
	current_pointer = head;
	while (current_pointer)
	{
		if (current_pointer->rank == rank)
			return (i);
		current_pointer = current_pointer->next;
		i++;
	}
	current_pointer = NULL;
	return (-1);
}
