

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include "../libft/libft.h"
#include "libfillstruct.h"
#include "libfree.h"


void	create_display_bench_string(t_stack *game_stack)
{
	char	*bench_string;

	bench_string = ft_strdup("");
	assemble_string(game_stack, &bench_string);
	write(2, bench_string, ft_strlen(bench_string));
	free(bench_string);
}
