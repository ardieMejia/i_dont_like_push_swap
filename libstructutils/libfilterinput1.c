/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfilterinput1.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 13:10:59 by arwan             #+#    #+#             */
/*   Updated: 2026/12/13 13:13:32 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include "libstructutils.h"
#include "../getters/libgetters.h"

int	contain_duplicates(int **list_of_numbers, int length)
{
	int	duplicate;
	int	i;
	int	j;

	duplicate = 0;
	i = 0;
	j = 0;
	while (i < length)
	{
		j = 0;
		duplicate = 0;
		while (j++ < length)
		{
			if (i == j)
				continue ;
			if ((*list_of_numbers)[i] == (*list_of_numbers)[j])
				duplicate++;
		}
		if (duplicate > 0)
			return (1);
		i++;
	}
	return (0);
}

/*
  since we chcek ft_isdigit() first that means
  we should contain_duplicates() afterwards,
  since we now know it all contains numbers
*/
int	is_all_numbers(char **snipped_argv, int **list_of_numbers, int length)
{
	int		i;
	char	*current_string;

	i = 0;
	while (i < length)
	{
		current_string = snipped_argv[i];
		while (*current_string)
		{
			if (!ft_isdigit(*current_string))
				return (0);
			current_string++;
		}
		(*list_of_numbers)[i] = ft_atoi(snipped_argv[i]);
		i++;
	}
	if (contain_duplicates(list_of_numbers, length))
	{
		return (0);
	}
	return (1);
}

static void	pick_out_bench(t_stack *game_stack, t_method *temp_method)
{
	if (game_stack->method == BENCH)
		game_stack->bench = true;
	else
		*temp_method = game_stack->method;
}

int	process_valid_input(t_stack *game_stack, int argc, char **argv,
		int *number_input_start)
{
	t_method	temp_method;

	temp_method = ADAPTIVE;
	if (argc == 1)
		return (0);
	if (!is_first_arg_number(argc, argv))
	{
		if (!process_first_arg_if_valid(game_stack, argc, argv))
			return (0);
		(*number_input_start)++;
	}
	pick_out_bench(game_stack, &temp_method);
	if (argc > 2 && !is_second_arg_number(argc, argv))
	{
		if (!process_second_arg_if_valid(game_stack, argc, argv))
			return (0);
		else
			(*number_input_start)++;
	}
	pick_out_bench(game_stack, &temp_method);
	game_stack->method = temp_method;
	return (1);
}
