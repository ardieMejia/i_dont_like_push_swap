/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfilterinput2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 13:16:16 by arwan             #+#    #+#             */
/*   Updated: 2026/12/15 16:40:00 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include "libstructutils.h"
#include "../getters/libgetters.h"

int	is_valid_option_string(t_stack *game_stack, char **flags, int number_input_start)
{
	int	result;
	int	i;
	
	result = 1;
	i = 1;
	while(i < number_input_start){
		if (!(!ft_strncmp(flags[i], "--simple", 9) ||
			!ft_strncmp(flags[i], "--medium", 9) ||
			!ft_strncmp(flags[i], "--complex", 10) ||
			!ft_strncmp(flags[i], "--adaptive", 11) ||
			!ft_strncmp(flags[i], "--bench", 8))
			)
		{
			result = 0;
			break;
		}
		i++;
	}

	return (result);
}


int parse_method(char *flag){
	
	if (!ft_strncmp(flag, "--simple", 9))
		return SIMPLE;
	else if (!ft_strncmp(flag, "--medium", 9))
		return MEDIUM;
	else if (!ft_strncmp(flag, "--complex", 10))
		return COMPLEX;
	else if (!ft_strncmp(flag, "--adaptive", 11))
		return ADAPTIVE;
	return -1;
	
}

int	set_method_enum(t_stack *game_stack, char **flags, int number_input_start)
{
	int	i;
	int parsed_m;
	int method_set;

	method_set = 0;
	i = 1;
	while(i < number_input_start){
		parsed_m = parse_method(flags[i]);
		if (parsed_m != -1){
			if (method_set == 1)
				return 0;
			game_stack->method = parsed_m;
			method_set = 1;
		}
		i++;
	}
	return 1;
}

int is_valid_bench_string(t_stack *game_stack, char *flag, int * bench_set)
{
	int	result;

	if(*bench_set == 1 && (ft_strncmp(flag, "--simple", 9) &&
		ft_strncmp(flag, "--medium", 9) &&
		ft_strncmp(flag, "--complex", 10) &&
	   ft_strncmp(flag, "--adaptive", 11)	))
		return (0);

	result = 1;

	if (!ft_strncmp(flag, "--simple", 9) ||
		!ft_strncmp(flag, "--medium", 9) ||
		!ft_strncmp(flag, "--complex", 10) ||
		!ft_strncmp(flag, "--adaptive", 11)		
		){		
		printf("\n we DONT got bench\n");
		*bench_set = 0;
	}
	else if (!ft_strncmp(flag, "--bench", 8)){		
		printf("\n we got bench\n");
		game_stack->bench = true;
		*bench_set = 1;
	}
	else
		result = 0;
	printf("\n result %d\n", result);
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

/* int	process_first_arg_if_valid(t_stack *game_stack, int argc, char **argv) */
/* { */
/* 	if (!is_valid_option_string(game_stack, argv[1])) */
/* 	{ */
/* 		return (0); */
/* 	} */
/* 	return (1); */
/* } */

/* int	process_second_arg_if_valid(t_stack *game_stack, int argc, char **argv) */
/* { */
/* 	if (!is_valid_option_string(game_stack, argv[2])) */
/* 	{ */
/* 		return (0); */
/* 	} */
/* 	return (1); */
/* } */
