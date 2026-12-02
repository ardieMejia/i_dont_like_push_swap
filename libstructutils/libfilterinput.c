#include "../libft/libft.h"
#include "libfillstruct.h"
#include "libfilterinput.h"
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include "../getters/libgetters.h"
#include "libfree.h"








// char * _filter_arguments(int argc, char** argv){
	
// 	char * filtered_input = ft_strdup("5 4 3 2 1 10 9 6 7 8");
// 	return filtered_input;
// }


// char * filter_arguments(char * filtered_input, int * method, char ** argc, int argv);
// char * filter_arguments(char ** filtered_input, int * method, char ** argc, int argv){


// int is_method(char * maybe_option, t_method * method){
// 	int result = 1;

// 	if (ft_strncmp(maybe_option, "--simple", 8))
// 		*method = SIMPLE;
// 	else if (ft_strncmp(maybe_option, "--medium", 8))
// 		*method = MEDIUM;
// 	else if (ft_strncmp(maybe_option, "--complex", 9))
// 		*method = COMPLEX;
// 	else if (ft_strncmp(maybe_option, "--adaptive", 10))
// 		*method = ADAPTIVE;
// 	else
// 		result = 0;
// 	return result;
// }

// int is_argument_numbers(char ** the_rest, int argc)
// {
// 	int length = argc - 2;
// 	int i = 0;
// 	int * array_of_numbers = malloc(sizeof(int) * length );
// 	while(i < length - 1){
// 		array_of_numbers[i] = ft_atoi(*the_rest);
// 		the_rest++;
// 		i++;
// 	}
// 	return 0;
// }



// int get_length_filtered_input(char ** filtered_input)
// {
// 	char ** numbers_with_spaces = ft_split(filtered_input, ' ');
// 	int i = 0;
// 	while(numbers_with_spaces[i]){
// 		i++;
// 	}


// 	// printf("\n length %d\n", i);
// 	// free(numbers_with_spaces);
// 	free_split_string(numbers_with_spaces);
// 	return i;

// }


// int contain_duplicates(int ** list_of_numbers, int length){
// 		int hash[2][length] = {*list_of_numbers, {0}};
// 		int i = 0;
// 		while(i < length){				
// 				printf("looping through arrays %d", hash[0][i]);
// 				i++;
// 		}
// 		return 1;
// }

int contain_duplicates(int ** list_of_numbers, int length){
		int duplicate = 0;

		int i = 0;
		int j = 0;
		while(i < length){
				j = 0;
				duplicate = 0;
				while(j++ < length){
						if(i == j){
								continue;
						}
						if ((*list_of_numbers)[i] == (*list_of_numbers)[j])
								duplicate++;
				}
				if(duplicate > 0)
						return 1;
				i++;
		}

		return 0;
}


/*
  since we chcek ft_isdigit() first that means
  we should contain_duplicates() afterwards,
  since we now know it all contains numbers
*/
int is_all_numbers(char ** snipped_argv, int ** list_of_numbers, int length){
	int i;
	char * current_string;



	i = 0;
	while(i < length){
		current_string = snipped_argv[i];
		while(*current_string){
			if(!ft_isdigit(*current_string)){
				return 0;
			}
			current_string++;
		}
		(*list_of_numbers)[i] = ft_atoi(snipped_argv[i]);
		i++;
	}


	if(contain_duplicates(list_of_numbers, length)){
			return 0;
	}

		
	return 1;
}


// int is_valid_input(int *argc, char ** arguments, int ** list_of_numbers, t_method *method)
// {
// 	char * maybe_option = arguments[1];
// 	char * found = NULL;





// 	// *filtered_input = ft_strdup("5 4 3 2 1 10 9 6 7 8");


// 	if (is_method(maybe_option, method)){
// 		arguments++;
// 		(*argc)--;
// 	}



// 	*list_of_numbers = (int * )malloc(sizeof(int) * *argc);



// 	maybe_option = NULL;



// 	if (!is_all_numbers(arguments, list_of_numbers, *argc))
// 		return 0;
		

// 	return 1;

	
	

	
// 	// return found;


// }



// int filter_arguments_and_return_error(char ** filtered_input, t_method * method, int argc, char ** argv){
// 	char * option;
// 	char * error_message;


// 	error_message = ft_strdup("Error");

// 	if (!option_valid_return_method_and_rest(argc, argv, &the_rest, method)){
// 		write(0,error_message, ft_strlen(error_message));
// 		return 1;
// 	}

// 	filtered_input = get_the_numbers(argv);
	
// 	// method = get_option();
	
// 	// *filtered_input = ft_strdup("5 4 3 2 1 10 9 6 7 8");

// 	return 0;
// }

int is_valid_option_string(t_stack * game_stack, char * flag){
	int result = 1;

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
	return result;
}

int is_first_arg_number(int argc, char ** argv)
{
	if(ft_atoi(argv[1]) == 0 && !ft_isdigit(argv[1][0]))
		return 0;
	return 1;
}

int is_second_arg_number(int argc, char ** argv)
{
	if(ft_atoi(argv[2]) == 0 && !ft_isdigit(argv[2][0]))
		return 0;
	return 1;
}

int process_first_arg_if_valid(t_stack * game_stack, int argc, char ** argv)
{
	if(!is_valid_option_string(game_stack, argv[1]))
	{
		return 0;
	}
	return 1;
}

int process_second_arg_if_valid(t_stack * game_stack, int argc, char ** argv)
{       	
	if(!is_valid_option_string(game_stack, argv[2]))
	{
		return 0;
	}
	return 1;
}

int process_valid_input(t_stack * game_stack, int argc, char ** argv, int * number_input_start)
{
	int i = 1;
	t_method temp_method = ADAPTIVE;
	if (argc == 1){
		// write(1,"Error\n",6);
		return 0;
	}

	if (argc > 1){

		if (!is_first_arg_number(argc, argv))
		{
			if(!process_first_arg_if_valid(game_stack, argc, argv)){
				return 0;
			}
			else
				(*number_input_start)++;
		}
		if (game_stack->method == BENCH){
			// printf("\n bench turned on\n");
			game_stack->bench = true;
		}
		else
			temp_method = game_stack->method;
		if (argc > 2 && !is_second_arg_number(argc, argv))
		{
			if(!process_second_arg_if_valid(game_stack, argc, argv)){
				return 0;
			}
			else
				(*number_input_start)++;
		}
		if (game_stack->method == BENCH){			
			// printf("\n bench turned on\n");
			game_stack->bench = true;
		}
		else
			temp_method = game_stack->method;

		game_stack->method = temp_method;
		

	}

	return 1;
}
