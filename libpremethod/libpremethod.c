#include <stdlib.h>
#include "../libstructutils/libfillstruct.h"
#include "../libstructutils/libfilterinput.h"
#include "../libstructutils/libdebug.h"
#include "../libhardcode/libhardcode.h"
#include "../getters/libgetters.h"
#include "../push_swap.h"
#include "../libft/libft.h"
#include "../liboperations/liboperations.h"


int process_less_than_5(t_stack * game_stack) {
		
		if(get_stack_length(game_stack->a) == 5){
				process_sort_5(game_stack);
				return 1;
		}
		if(get_stack_length(game_stack->a) == 4){
				process_sort_4(game_stack);
				return 1 ;
		}
		if(get_stack_length(game_stack->a) == 3){
				process_sort_3(game_stack);
				return 1;
		}
		return 0;
}


