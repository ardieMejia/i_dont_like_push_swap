/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfilterinput.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:19:39 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 16:20:44 by arwan            ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include "../libft/libft.h"
#include "libfillstruct.h"
#include "libfilterinput.h"
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include "../getters/libgetters.h"
#include "libfree.h"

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
			{
				continue ;
			}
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
			{
				return (0);
			}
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

int	is_valid_option_string(t_stack *game_stack, char *flag)
{
	int	result;

	result = 1;
	if (!ft_strncmp(flag, "--simple", 9))
		game_stack->method = SIMPLE;
	else if (!ft_strncmp(flag, "--medium", 9))
		game_stack->method = MEDIUM;
	else if (!ft_strncmp(flag, "--complex", 10))
		game_stack->method = COMPLEX;
	else if (!ft_strncmp(flag, "--adaptive", 11))
		game_stack->method = ADAPTIVE;
	else if (!ft_strncmp(flag, "--bench", 8))
		game_stack->method = BENCH;
	else
		result = 0;
	return (result);
}

int	is_first_arg_number(int argc, char **argv)
{
	if (ft_atoi(argv[1]) == 0 && !ft_isdigit(argv[1][0]))
		return (0);
	return (1);
}

int	is_second_arg_number(int argc, char **argv)
{
	if (ft_atoi(argv[2]) == 0 && !ft_isdigit(argv[2][0]))
		return (0);
	return (1);
}

int	process_first_arg_if_valid(t_stack *game_stack, int argc, char **argv)
{
	if (!is_valid_option_string(game_stack, argv[1]))
	{
		return (0);
	}
	return (1);
}

int	process_second_arg_if_valid(t_stack *game_stack, int argc, char **argv)
{
	if (!is_valid_option_string(game_stack, argv[2]))
	{
		return (0);
	}
	return (1);
}

int	process_valid_input(t_stack *game_stack, int argc, char **argv,
		int *number_input_start)
{
	int			i;
	t_method	temp_method;

	i = 1;
	temp_method = ADAPTIVE;
	if (argc == 1)
	{
		return (0);
	}
	if (argc > 1)
	{
		if (!is_first_arg_number(argc, argv))
		{
			if (!process_first_arg_if_valid(game_stack, argc, argv))
			{
				return (0);
			}
			else
				(*number_input_start)++;
		}
		if (game_stack->method == BENCH)
		{
			game_stack->bench = true;
		}
		else
			temp_method = game_stack->method;
		if (argc > 2 && !is_second_arg_number(argc, argv))
		{
			if (!process_second_arg_if_valid(game_stack, argc, argv))
			{
				return 0;
			}
			else
				(*number_input_start)++;
		}
		if (game_stack->method == BENCH)
		{
			game_stack->bench = true;
		}
		else
			temp_method = game_stack->method;
		game_stack->method = temp_method;
	}
	return 1;
}
