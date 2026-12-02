#ifndef LIBFILTERINPUT_H

#define LIBFILTERINPUT_H









// int is_method(char * maybe_option, t_method * method);
// int is_argument_numbers(char ** the_rest, int argc);
// int is_all_numbers(char ** filtered_input_split, int ** list_of_numbers, int length);
// int is_all_numbers(char ** filtered_input_split, int ** list_of_numbers, int length);

int contain_duplicates(int ** list_of_numbers, int length);

int get_max_number(int ** list_of_numbers, int length);
int is_all_numbers(char ** snipped_argv, int ** list_of_numbers, int length);
// int is_valid_input(int *argc, char ** arguments, int ** list_of_numbers, t_method *method);
int is_valid_option_string(t_stack * game_stack, char * flag);
int is_first_arg_number(int argc, char ** argv);
int is_second_arg_number(int argc, char ** argv);
		

int process_first_arg_if_valid(t_stack * game_stack,int argc, char ** argv);
int process_second_arg_if_valid(t_stack * game_stack, int argc, char ** argv);
int process_valid_input(t_stack * game_stack, int argc, char ** argv, int * number_input_start);






#endif // LIBFILTERINPUT_H
