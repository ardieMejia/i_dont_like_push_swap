/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfillstruct.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:17:47 by arwan             #+#    #+#             */
/*   Updated: 2026/12/13 10:49:47 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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


t_blob	*new_node(int num){
	t_blob	*new_node;

	/* new_node = (t_list *)malloc(sizeof(t_list)); */
	new_node = malloc(sizeof(t_blob));
	if (!new_node)
		return (NULL);
	new_node->value = num;
	new_node->rank = num;
	new_node->next = NULL;
	return (new_node);		
}

void	fill_stack_values(t_stack *game_stack, int *list_of_numbers,
		int list_of_numbers_length)
{
	int		i;
	t_blob	*tracking_pointer;

	game_stack->a = NULL;
	game_stack->b = NULL;
	if (list_of_numbers_length <= 0)
		return;
	game_stack->a = new_node(list_of_numbers[0]);
	tracking_pointer = game_stack->a;
	i = 1;
	while (i < list_of_numbers_length)
	{
		tracking_pointer->next = new_node(list_of_numbers[i]);
		tracking_pointer = tracking_pointer->next;
		i++;
	}
	tracking_pointer = NULL;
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

static void	sort_temp_array(t_stack *game_stack, int size, int temp_array[]){
	int i;
	int j;
	
	i = 0;
	j = 0;
	while (i < size)
	{
		j = i;
		while (j < size)
		{
			if (temp_array[i] > temp_array[j])
				base_swap(&(temp_array[i]), &(temp_array[j]));
			j++;
		}
		i++;
	}	
}

void	fill_rank(t_stack *game_stack)
{
	int		size;
	int		i;
	int		j;
	int		*temp_array;
	t_blob	*current;

	size = get_stack_length(game_stack->a);
	temp_array = malloc(sizeof(int) * size);
	i = 0;
	current = game_stack->a;
	while (current)
	{
		temp_array[i] = current->value;
		current = current->next;
		i++;
	}
	sort_temp_array(game_stack, size, temp_array);
	fill_rank_inner(game_stack, size, temp_array);
	free(temp_array);
}

void	fill_rank_inner(t_stack *game_stack, int size, int *temp_array){
	int		i;
	int		j;
	t_blob	*current;

	i = 0;
	j = 0;
	current = game_stack->a;
	while (i < size)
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
}
