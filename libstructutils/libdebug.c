#include <stdlib.h>
#include <stdio.h>
#include "libfillstruct.h"
#include "libfilterinput.h"
#include "libfree.h"
#include "libdebug.h"
#include "../libft/libft.h"
#include "../getters/libgetters.h"


void display_state_output(t_stack * game_stack)
{
	printf("\n printing debug info...\n");
	int size_a = 0;
	int size_b = 0;
	char * value_a;
	char * value_b;
	int i = 0;
	printf("=====\n");
	size_a = get_stack_length(game_stack->a);
	size_b = get_stack_length(game_stack->b);
	int biggest = size_a;
	if (size_b > size_a)  biggest = size_b;
	while(i < biggest)
	{
		if (i < size_a)
			value_a = ft_itoa(get_value_from_index(game_stack->a, i));
		else
			value_a = ft_strdup(" ");
		if (i < size_b)
			value_b = ft_itoa(get_value_from_index(game_stack->b, i));
		else
			value_b = ft_strdup(" ");

		printf("%s | %s\n", value_a, value_b);
		free(value_a);
		free(value_b);
		i++;
	}
}

	
