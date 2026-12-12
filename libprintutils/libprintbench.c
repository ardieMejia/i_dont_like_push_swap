

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include "../libft/libft.h"
#include "../libstructutils/libfillstruct.h"
#include "../libstructutils/libfree.h"
#include "libprintutils.h"



void	create_display_bench_string(t_stack *game_stack)
{
	char	*bench_string;

	bench_string = ft_strdup("");
	assemble_string(game_stack, &bench_string);
	write(2, bench_string, ft_strlen(bench_string));
	free(bench_string);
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

void	count_assemble_operations_1(t_stack *game_stack, char **bench_str)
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
	*bench_str = ft_strjoin(ft_strjoin(*bench_str, " sa: "), sa);
	*bench_str = ft_strjoin(ft_strjoin(*bench_str, " sb: "), sb);
	*bench_str = ft_strjoin(ft_strjoin(*bench_str, " ss: "), ss);
	*bench_str = ft_strjoin(ft_strjoin(*bench_str, " pa: "), pa);
	*bench_str = ft_strjoin(ft_strjoin(*bench_str, " pb: "), pb);
	*bench_str = ft_strjoin(*bench_str, "\n");
	free(sa);
	free(sb);
	free(ss);
	free(pa);
	free(pb);
}

void	count_assemble_operations_2(t_stack *game_stack, char **bench_str)
{
	char	*ra;
	char	*rb;
	char	*rr;
	char	*rra;

	ra = ft_itoa(game_stack->op_count.ra);
	rb = ft_itoa(game_stack->op_count.rb);
	rr = ft_itoa(game_stack->op_count.rr);
	rra = ft_itoa(game_stack->op_count.rra);
	*bench_str = ft_strjoin(*bench_str, " ra: ");
	*bench_str = ft_strjoin(*bench_str, ra);
	*bench_str = ft_strjoin(*bench_str, " rb: ");
	*bench_str = ft_strjoin(*bench_str, rb);
	*bench_str = ft_strjoin(*bench_str, " rr: ");
	*bench_str = ft_strjoin(*bench_str, rr);
	*bench_str = ft_strjoin(*bench_str, " rra: ");
	*bench_str = ft_strjoin(*bench_str, rra);
	free(ra);
	free(rb);
	free(rr);
	free(rra);
}

void	count_assemble_operations_3(t_stack *game_stack, char **bench_str)
{
	char	*rrb;
	char	*rrr;

	rrb = ft_itoa(game_stack->op_count.rrb);
	rrr = ft_itoa(game_stack->op_count.rrr);
	*bench_str = ft_strjoin(*bench_str, " rrb: ");
	*bench_str = ft_strjoin(*bench_str, rrb);
	*bench_str = ft_strjoin(*bench_str, " rrr: ");
	*bench_str = ft_strjoin(*bench_str, rrr);
	*bench_str = ft_strjoin(*bench_str, "\n");
	free(rrb);
	free(rrr);
}


void	assemble_string(t_stack *game_stack, char **bs)
{
	char	*bench_str;

    bench_str = ft_strdup("");
	assemble_3_first_string(game_stack, bs);
	count_assemble_operations_1(game_stack, &bench_str);
	*bs = ft_strjoin(ft_strjoin(*bs, "\n[bench] "), bench_str);
	free(bench_str);
	bench_str = ft_strdup("");
	count_assemble_operations_2(game_stack, &bench_str);
	count_assemble_operations_3(game_stack, &bench_str);
	*bs = ft_strjoin(ft_strjoin(*bs, "[bench] "), bench_str);
	free(bench_str);
}
