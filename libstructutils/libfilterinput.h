/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfilterinput.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:21:19 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 16:21:29 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFILTERINPUT_H

#define LIBFILTERINPUT_H

int contain_duplicates(int ** list_of_numbers, int length);
int get_max_number(int ** list_of_numbers, int length);
int is_all_numbers(char ** snipped_argv, int ** list_of_numbers, int length);
int is_valid_option_string(t_stack * game_stack, char * flag);
int is_first_arg_number(int argc, char ** argv);
int is_second_arg_number(int argc, char ** argv);		
int process_first_arg_if_valid(t_stack * game_stack,int argc, char ** argv);
int process_second_arg_if_valid(t_stack * game_stack, int argc, char ** argv);
int process_valid_input(t_stack * game_stack, int argc, char ** argv, int * number_input_start);

#endif // LIBFILTERINPUT_H
