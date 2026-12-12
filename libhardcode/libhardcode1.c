/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libhardcode1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:10:14 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 16:10:43 by arwan            ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include <stdlib.h>
#include "../libstructutils/libfillstruct.h"
#include "../libstructutils/libfilterinput.h"
#include "../libstructutils/libdebug.h"
#include "../libhardcode/libhardcode.h"
#include "../getters/libgetters.h"
#include "../push_swap.h"
#include "../libft/libft.h"
#include "../liboperations/liboperations.h"

int	process_less_than_5(t_stack *game_stack)
{
	if (get_stack_length(game_stack->a) == 5)
	{
		process_sort_5(game_stack);
		return (1);
	}
	if (get_stack_length(game_stack->a) == 4)
	{
		process_sort_4(game_stack);
		return (1);
	}
	if (get_stack_length(game_stack->a) == 3)
	{
		process_sort_3(game_stack);
		return (1);
	}
	return (0);
}

int	process_less_than_3(t_stack *game_stack)
{
	if (get_stack_length(game_stack->a) == 2)
	{
		if (game_stack->a->value > game_stack->a->next->value)
			sa(game_stack);
		return (1);
	}
	if (get_stack_length(game_stack->a) == 1)
	{
		return (1);
	}
	return (0);
}
