/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:02:22 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 20:45:11 by arwan            ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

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
#include "push_swap.h"

void	base_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	count_assemble_operations_1(t_stack *game_stack, char **bench_op_string)
{
	char	*sa;
	char	*sb;
	char	*ss;
	char	*pa;
	char	*pb;

	sa = ft_itoa(game_stack->op_count.sa);
	sb = ft_itoa(game_stack->op_count.sb);
	ss = ft_itoa(game_stack->op_count.ss);
	pa = ft_itoa(game_stack->op_count.pa);
	pb = ft_itoa(game_stack->op_count.pb);
	*bench_op_string = ft_strjoin(*bench_op_string, " sa: ");
	*bench_op_string = ft_strjoin(*bench_op_string, sa);
	*bench_op_string = ft_strjoin(*bench_op_string, " sb: ");
	*bench_op_string = ft_strjoin(*bench_op_string, sb);
	*bench_op_string = ft_strjoin(*bench_op_string, " ss: ");
	*bench_op_string = ft_strjoin(*bench_op_string, ss);
	*bench_op_string = ft_strjoin(*bench_op_string, " pa: ");
	*bench_op_string = ft_strjoin(*bench_op_string, pa);
	*bench_op_string = ft_strjoin(*bench_op_string, " pb: ");
	*bench_op_string = ft_strjoin(*bench_op_string, pb);
	*bench_op_string = ft_strjoin(*bench_op_string, "\n");
	free(sa);
	free(sb);
	free(ss);
	free(pa);
	free(pb);
}

void	count_assemble_operations_2(t_stack *game_stack, char **bench_op_string)
{
	char	*ra;
	char	*rb;
	char	*rr;
	char	*rra;

	ra = ft_itoa(game_stack->op_count.ra);
	rb = ft_itoa(game_stack->op_count.rb);
	rr = ft_itoa(game_stack->op_count.rr);
	rra = ft_itoa(game_stack->op_count.rra);
	*bench_op_string = ft_strjoin(*bench_op_string, " ra: ");
	*bench_op_string = ft_strjoin(*bench_op_string, ra);
	*bench_op_string = ft_strjoin(*bench_op_string, " rb: ");
	*bench_op_string = ft_strjoin(*bench_op_string, rb);
	*bench_op_string = ft_strjoin(*bench_op_string, " rr: ");
	*bench_op_string = ft_strjoin(*bench_op_string, rr);
	*bench_op_string = ft_strjoin(*bench_op_string, " rra: ");
	*bench_op_string = ft_strjoin(*bench_op_string, rra);
	free(ra);
	free(rb);
	free(rr);
	free(rra);
}
void	count_assemble_operations_3(t_stack *game_stack, char **bench_op_string)
{
	char	*rrb;
	char	*rrr;

	rrb = ft_itoa(game_stack->op_count.rrb);
	rrr = ft_itoa(game_stack->op_count.rrr);
	*bench_op_string = ft_strjoin(*bench_op_string, " rrb: ");
	*bench_op_string = ft_strjoin(*bench_op_string, rrb);
	*bench_op_string = ft_strjoin(*bench_op_string, " rrr: ");
	*bench_op_string = ft_strjoin(*bench_op_string, rrr);
	*bench_op_string = ft_strjoin(*bench_op_string, "\n");
	free(rrb);
	free(rrr);
}

char	*bench_method_string_1(t_stack *game_stack)
{
	char	*return_string;

	if (game_stack->adaptive_on)
	{
		return_string = ft_strdup("Adaptive / ");
		return (return_string);
	}
	else if (game_stack->method == SIMPLE)
	{
		return_string = ft_strdup("Simple / ");
		return (return_string);
	}
	else if (game_stack->method == MEDIUM)
	{
		return_string = ft_strdup("Medium / ");
		return (return_string);
	}
	else if (game_stack->method == COMPLEX)
	{
		return_string = ft_strdup("Complex / ");
		return (return_string);
	}
	return_string = ft_strdup("");
	return (return_string);
}

char	*bench_method_string_2(t_stack *game_stack)
{
	char	*return_string;

	if (game_stack->method == SIMPLE)
	{
		return_string = ft_strdup("0(n2)");
		return (return_string);
	}
	else if (game_stack->method == MEDIUM)
	{
		return_string = ft_strdup("0(n/n)");
		return (return_string);
	}
	else if (game_stack->method == COMPLEX)
	{
		return (ft_strdup("0(nlogn)"));
		return (return_string);
	}
	return_string = ft_strdup("");
	return (return_string);
}

void	assemble_3_first_string(t_stack *game_stack, char **bs)
{
	char	*cd;
	char	*s_bench1;
	char	*s_bench2;
	char	*ttl_ops;

	s_bench1 = bench_method_string_1(game_stack);
	s_bench2 = bench_method_string_2(game_stack);
	ttl_ops = ft_itoa(game_stack->op_count.total);
	cd = ft_ftoa(game_stack->computed_disorder);
	*bs = ft_strjoin(ft_strjoin(*bs, "\n[bench] disorder: "), cd);
	*bs = ft_strjoin(*bs, "%\n[bench] strategy: ");
	*bs = ft_strjoin(ft_strjoin(*bs, s_bench1), s_bench2);
	*bs = ft_strjoin(ft_strjoin(*bs, "\n[bench] total_ops: "), ttl_ops);
	free(cd);
	free(ttl_ops);
	free(s_bench1);
	free(s_bench2);
}

void	assemble_string(t_stack *game_stack, char **bs)
{
	char	*bench_op_string;

	bench_op_string = ft_strdup("");
	assemble_3_first_string(game_stack, bs);
	count_assemble_operations_1(game_stack, &bench_op_string);
	*bs = ft_strjoin(ft_strjoin(*bs, "\n[bench] "), bench_op_string);
	free(bench_op_string);
	bench_op_string = ft_strdup("");
	count_assemble_operations_2(game_stack, &bench_op_string);
	count_assemble_operations_3(game_stack, &bench_op_string);
	*bs = ft_strjoin(ft_strjoin(*bs, "[bench] "), bench_op_string);
	free(bench_op_string);
}

void	create_display_bench_string(t_stack *game_stack)
{
	char	*bench_string;

	bench_string = ft_strdup("");
	assemble_string(game_stack, &bench_string);
	write(2, bench_string, ft_strlen(bench_string));
	free(bench_string);
}

void	display_stack_operations(char *list_of_operations)
{
	write(1, list_of_operations, ft_strlen(list_of_operations));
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

void	compute_disorder(t_stack *game_stack)
{
	int	mistakes;
	int	total_pairs;
	int	i;
	int	j;
	int	size;

	mistakes = 0;
	total_pairs = 0;
	i = 0;
	j = 0;
	size = get_stack_length(game_stack->a);
	while (i < size - 1)
	{
		j = i;
		while (j < size - 1)
		{
			total_pairs++;
			j++;
			if (get_rank_from_position(game_stack->a,
					i) > get_rank_from_position(game_stack->a, j))
				mistakes++;
		}
		i++;
	}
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

static int	exit_clean(t_stack *game_stack, int *list_of_numbers, int is_error)
{
	if (is_error)
		write(2, "Error\n", 6);
	free(list_of_numbers);
	free_game(game_stack);
	return (is_error);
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
