/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libprintutils.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 21:43:37 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 23:41:26 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBPRINTUTILS_H

# define LIBPRINTUTILS_H

void	create_display_bench_string(t_stack *game_stack);
char	*bench_method_string_1(t_stack *game_stack);
char	*bench_method_string_2(t_stack *game_stack);
void	assemble_3_first_string(t_stack *game_stack, char **bs);
void	count_assemble_operations_1(t_stack *game_stack, char **bench_str);
void	count_assemble_operations_2(t_stack *game_stack, char **bench_str);
void	count_assemble_operations_3(t_stack *game_stack, char **bench_str);
void	assemble_string(t_stack *game_stack, char **bs);

#endif // LIBPRINTUTILS_H
