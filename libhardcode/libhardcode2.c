/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libhardcode2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:11:08 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 16:23:09 by arwan            ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include <stdlib.h>
#include "../libstructutils/libfillstruct.h"
#include "../libstructutils/libfilterinput.h"
#include "../libstructutils/libdebug.h"
#include "../getters/libgetters.h"
#include "../libft/libft.h"
#include "../liboperations/liboperations.h"

static int	first(t_stack *game_stack)
{
	return (game_stack->a->rank);
}
static int	second(t_stack *game_stack)
{
	return (game_stack->a->next->rank);
}

static int	third(t_stack *game_stack)
{
	return (game_stack->a->next->next->rank);
}

int	process_sort_3(t_stack *game_stack)
{
	if (get_stack_length(game_stack->a) != 3)
		return (0);
	if (first(game_stack) > second(game_stack)
		&& second(game_stack) < third(game_stack)
		&& first(game_stack) < third(game_stack))
		sa(game_stack);
	else if (first(game_stack) > second(game_stack)
		&& second(game_stack) > third(game_stack))
	{
		sa(game_stack);
		rra(game_stack);
	}
	else if (first(game_stack) > second(game_stack)
		&& second(game_stack) < third(game_stack)
		&& first(game_stack) > third(game_stack))
		ra(game_stack);
	else if (first(game_stack) < second(game_stack)
		&& second(game_stack) > third(game_stack)
		&& first(game_stack) < third(game_stack))
	{
		sa(game_stack);
		ra(game_stack);
	}
	else if (first(game_stack) < second(game_stack)
		&& second(game_stack) > third(game_stack)
		&& first(game_stack) > third(game_stack))
		rra(game_stack);
	return (1);
}

int	push_current_min_to_b(t_stack *game_stack, int min)
{
	int	min_rank_position;
	int	size;

	if (!game_stack->a)
		return (0);
	min_rank_position = get_index_from_rank(game_stack->a, min);
	size = get_stack_length(game_stack->a);
	if (min_rank_position < size / 2)
	{
		while (min_rank_position-- > 0)
		{
			ra(game_stack);
		}
	}
	else
	{
		while (min_rank_position++ > size)
		{
			rra(game_stack);
		}
	}
	pb(game_stack);
	return (1);
}

int	process_sort_4(t_stack *game_stack)
{
	if (get_stack_length(game_stack->a) != 4)
		return (0);
	push_current_min_to_b(game_stack, 0);
	process_sort_3(game_stack);
	pa(game_stack);
	return (1);
}
int	process_sort_5(t_stack *game_stack)
{
	if (get_stack_length(game_stack->a) != 5)
		return (0);
	push_current_min_to_b(game_stack, 0);
	push_current_min_to_b(game_stack, 1);
	process_sort_3(game_stack);
	pa(game_stack);
	pa(game_stack);
	return (1);
}
