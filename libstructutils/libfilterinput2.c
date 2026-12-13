/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfilterinput2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 13:16:16 by arwan             #+#    #+#             */
/*   Updated: 2026/12/13 13:16:28 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include "libstructutils.h"
#include "../getters/libgetters.h"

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
