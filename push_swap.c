/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:35:10 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 22:37:19 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include "libstructutils/libfillstruct.h"
#include "libstructutils/libfilterinput.h"
#include "libstructutils/libdebug.h"
#include "getters/libgetters.h"
#include "libft/libft.h"
#include "libstructutils/libfree.h"
#include "libhardcode/libhardcode.h"
#include "libprintutils/libprintutils.h"
#include "push_swap.h"












void	display_stack_operations(char *list_of_operations)
{
	write(1, list_of_operations, ft_strlen(list_of_operations));
}



void	get_method_from_disorder(t_stack *game_stack)
{
	if (game_stack->computed_disorder < 0.2)
	{
		game_stack->method = SIMPLE;
	}
	else if (game_stack->computed_disorder < 0.5)
	{
		game_stack->method = MEDIUM;
	}
	else
		game_stack->method = COMPLEX;
}

void	adaptive_start(t_stack *game_stack)
{
	game_stack->adaptive_on = true;
	if (game_stack->method == SIMPLE)
	{
		start_simple(game_stack);
	}
	else if (game_stack->method == MEDIUM)
	{
		start_medium(game_stack);
	}
	else if (game_stack->method == COMPLEX)
	{
		radix_sort(game_stack);
	}
}

void	compute_disorder_inner(t_stack *game_stack, int size, int *total_pairs, int *mistakes){
	int i;
	int j;
	
	i = 0;
	j = 0;
	while (i < size - 1)
	{
		j = i;
		while (j < size - 1)
		{
			*total_pairs = *total_pairs + 1;
			j++;
			if (get_rank_from_position(game_stack->a, i) > get_rank_from_position(game_stack->a, j))
				*mistakes = *mistakes + 1;
		}
		i++;
	}	
}



void	compute_disorder(t_stack *game_stack)
{
	int	mistakes;
	int	total_pairs;

	int	size;

	mistakes = 0;
	total_pairs = 0;
	size = get_stack_length(game_stack->a);
	compute_disorder_inner(game_stack, size, &total_pairs, &mistakes);
	game_stack->computed_disorder = (float)mistakes / (float)total_pairs;
	if (size == 1)
		game_stack->computed_disorder = 0.0;
}

int	select_method(t_stack *game_stack)
{
	if (game_stack->method == SIMPLE)
	{
		start_simple(game_stack);
		return (1);
	}
	else if (game_stack->method == MEDIUM)
	{
		start_medium(game_stack);
		return (1);
	}
	else if (game_stack->method == COMPLEX)
	{
		radix_sort(game_stack);
		return (1);
	}
	else if (game_stack->method == ADAPTIVE)
	{
		get_method_from_disorder(game_stack);
		adaptive_start(game_stack);
		return (1);
	}
	return (0);
}

void	run_sort(t_stack *game_stack, int *list_of_numbers, int count)
{
	fill_game_stack(game_stack, list_of_numbers, count);
	compute_disorder(game_stack);
	select_method(game_stack);
	display_stack_operations(game_stack->list_of_operations);
	if (game_stack->bench)
		create_display_bench_string(game_stack);
}



int	main(int argc, char **argv)
{
	t_stack	*game_stack;
	int		*list_of_numbers;
	int		number_input_start;

	number_input_start = 1;
	if (argc == 1)
		return (0);
	game_stack = init_stack();
	if (!process_valid_input(game_stack, argc, argv, &number_input_start))
	{
		write(1, "Error\n", 6);
		return (exit_clean(game_stack, NULL, 1));
	}
	if (argc - number_input_start == 0)
		return (exit_clean(game_stack, NULL, 0));
	list_of_numbers = (int *)malloc(sizeof(int) * (argc - number_input_start));
	if (!is_all_numbers(argv + number_input_start, &list_of_numbers, argc
			- number_input_start))
		return (exit_clean(game_stack, list_of_numbers, 1));
	run_sort(game_stack, list_of_numbers, argc - number_input_start);
#ifdef DEBUG
	display_state_output(game_stack);
#endif
	return (exit_clean(game_stack, list_of_numbers, 0));
}
