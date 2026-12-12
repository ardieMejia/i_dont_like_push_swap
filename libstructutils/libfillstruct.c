/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfillstruct.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:17:47 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 21:06:14 by arwan            ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include <stdlib.h>
#include <stdio.h>
#include "../libft/libft.h"
#include "libfillstruct.h"
#include "libfilterinput.h"
#include "libfree.h"
#include "../getters/libgetters.h"

t_stack	*init_stack(void)
{
	t_stack	*game_stack;

	game_stack = ft_calloc(1, sizeof(t_stack));
	game_stack->bench = false;
	game_stack->adaptive_on = false;
	game_stack->method = ADAPTIVE;
	return (game_stack);
}

void	fill_stack_values(t_stack *game_stack, int *list_of_numbers,
		int list_of_numbers_length)
{
	int		i;
	t_blob	*current_pointer;
	t_blob	*tracking_pointer;

	i = 0;
	current_pointer = NULL;
	tracking_pointer = NULL;
	game_stack->a = NULL;
	game_stack->b = NULL;
	while (i < list_of_numbers_length)
	{
		current_pointer = malloc(sizeof(t_blob));
		current_pointer->value = list_of_numbers[i];
		current_pointer->rank = list_of_numbers[i];
		current_pointer->next = NULL;
		if (game_stack->a == NULL)
		{
			game_stack->a = current_pointer;
			tracking_pointer = current_pointer;
		}
		else
		{
			tracking_pointer->next = current_pointer;
			tracking_pointer = tracking_pointer->next;
		}
		i++;
	}
}


void	fill_game_stack(t_stack *game_stack, int *list_of_numbers, int length)

{
	game_stack->list_of_operations = ft_strdup("");
	fill_stack_values(game_stack, list_of_numbers, length);

	fill_rank(game_stack);
}

void	base_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}


void	fill_rank(t_stack *game_stack)
{
	int		stack_a_length;
	int		i;
	int		j;
	int		*temp_array;
	t_blob	*current;

	stack_a_length = get_stack_length(game_stack->a);
	temp_array = malloc(sizeof(int) * stack_a_length);
	i = 0;
	current = game_stack->a;
	while (current)
	{
		temp_array[i] = current->value;
		current = current->next;
		i++;
	}
	i = 0;
	j = 0;
	while (i < stack_a_length)
	{
		j = i;
		while (j < stack_a_length)
		{
			if (temp_array[i] > temp_array[j])
				base_swap(&(temp_array[i]), &(temp_array[j]));
			j++;
		}
		i++;
	}
	i = 0;
	j = 0;
	current = game_stack->a;
	while (i < stack_a_length)
	{
		current = game_stack->a;
		while (current)
		{
			if (temp_array[i] == current->value)
				current->rank = i;
			current = current->next;
		}
		i++;
	}
	free(temp_array);
}
