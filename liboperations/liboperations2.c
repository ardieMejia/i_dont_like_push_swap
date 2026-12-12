/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   liboperations2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 23:21:00 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 23:21:19 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include "../libft/libft.h"
#include "../libstructutils/libfillstruct.h"
#include "../libstructutils/libfilterinput.h"
#include "../libstructutils/libfree.h"
#include "../getters/libgetters.h"

int	rra(t_stack *game_stack)
{
	t_blob	*temp_last_blob;
	t_blob	*temp_next_to_last_blob;

	if (!game_stack->a)
		return (1);
	temp_last_blob = get_last_blob(game_stack->a);
	temp_next_to_last_blob = get_next_to_last_blob(game_stack->a);
	temp_next_to_last_blob->next = NULL;
	temp_last_blob->next = game_stack->a;
	game_stack->a = temp_last_blob;
	game_stack->list_of_operations = ft_strjoin(game_stack->list_of_operations,
			"rra\n");
	game_stack->op_count.rra += 1;
	game_stack->op_count.total += 1;
	temp_last_blob = NULL;
	temp_next_to_last_blob = NULL;
	return (0);
}

int	rrb(t_stack *game_stack)
{
	t_blob	*temp_last_blob;
	t_blob	*temp_next_to_last_blob;

	if (!game_stack->b)
	{
		return (1);
	}
	temp_last_blob = get_last_blob(game_stack->b);
	temp_next_to_last_blob = get_next_to_last_blob(game_stack->b);
	temp_last_blob->next = game_stack->b;
	game_stack->b = temp_last_blob;
	temp_next_to_last_blob->next = NULL;
	game_stack->list_of_operations = ft_strjoin(game_stack->list_of_operations,
			"rrb\n");
	game_stack->op_count.rrb += 1;
	game_stack->op_count.total += 1;
	temp_last_blob = NULL;
	temp_next_to_last_blob = NULL;
	return (0);
}
