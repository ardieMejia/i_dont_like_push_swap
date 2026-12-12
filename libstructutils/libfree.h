/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfree.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:25:12 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 16:25:27 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFREE_H

#define LIBFREE_H

void free_split_string(char ** split_string);
void free_game(t_stack *game_stack);
void fill_stack_values(t_stack* game_stack, int * list_of_numbers, int list_of_numbers_length );
void fill_latest_cost(t_stack * game_stack);
int get_index_from_rank(t_blob* stack, int rank);

#endif // LIBFREE_H
