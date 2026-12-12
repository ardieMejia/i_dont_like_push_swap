/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfillstruct.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:19:01 by arwan             #+#    #+#             */
//   Updated: 2026/12/13 10:47:58 by arwan            ###   ########.fr       //
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFILLSTRUCT_H

#define LIBFILLSTRUCT_H

#include <stdbool.h>

typedef enum  s_method{
    SIMPLE,
    MEDIUM,
    COMPLEX,
    ADAPTIVE,
    BENCH
} t_method;

typedef struct  s_op_count{
    int sa;
    int sb;
    int ss;
    int pa;
    int pb;
    int ra;
    int rb;
    int rr;
    int rra;
    int rrb;
    int rrr;
    int total;

} t_op_count;

typedef struct s_blob
{
    int value;
    int rank;
    struct s_blob * next;
    struct s_blob * prev;

}t_blob;

typedef struct s_stack
{
    struct s_blob *a;
    struct s_blob *b;
    char * list_of_operations;
    bool bench;    
    bool adaptive_on;
    t_method method;
    t_op_count op_count;
    float computed_disorder;
}t_stack;

t_stack * init_stack();

t_blob	*new_node(int num);
void fill_stack_values(t_stack* game_stack, int * list_of_numbers, int list_of_numbers_length );
void	fill_game_stack(t_stack *game_stack, int *list_of_numbers, int length);
void	base_swap(int *a, int *b);
void	fill_rank(t_stack *game_stack);
void	fill_rank_inner(t_stack *game_stack, int size, int *temp_array);

#endif // LIBFILLSTRUCT_H
