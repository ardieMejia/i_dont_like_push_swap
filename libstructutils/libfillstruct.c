#include <stdlib.h>
#include <stdio.h>
#include "../libft/libft.h"
#include "libfillstruct.h"
#include "libfilterinput.h"
#include "libfree.h"
#include "../getters/libgetters.h"




t_stack * init_stack(){
	t_stack * game_stack = ft_calloc(1, sizeof(t_stack));
	game_stack->bench = false;
	game_stack->adaptive_on = false;
	game_stack->method = ADAPTIVE;
	return game_stack;
}
	
void fill_stack_values(t_stack* game_stack, int * list_of_numbers, int list_of_numbers_length )
{
	int i = 0;
	t_blob *current_pointer = NULL;
	t_blob *tracking_pointer = NULL;
	game_stack->a=NULL;
	game_stack->b=NULL;

	while(i < list_of_numbers_length){
		current_pointer = malloc(sizeof(t_blob));		
		current_pointer->value = list_of_numbers[i];
		current_pointer->rank = list_of_numbers[i];
		current_pointer->next = NULL;

		if(game_stack->a == NULL)
		{
			game_stack->a = current_pointer;
			tracking_pointer=current_pointer;
		}else{
			tracking_pointer->next=current_pointer;
			tracking_pointer=tracking_pointer->next;
			
		}
		i++;
	}



}






