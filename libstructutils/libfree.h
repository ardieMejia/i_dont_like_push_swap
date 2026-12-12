/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfree.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:25:12 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 20:56:48 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFREE_H

#define LIBFREE_H

void free_split_string(char ** split_string);
void free_game(t_stack *game_stack);
int	exit_clean(t_stack *game_stack, int *list_of_numbers, int is_error);

#endif // LIBFREE_H
