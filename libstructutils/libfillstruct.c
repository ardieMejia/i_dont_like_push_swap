/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfillstruct.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:17:47 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 20:45:11 by arwan            ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include <stdlib.h>
#include <stdio.h>
#include "../libft/libft.h"
#include "libfillstruct.h"
#include "libfilterinput.h"
#include "libfree.h"
#include "../getters/libgetters.h"

t_stack	*init_stack(void)
{
	t_stack	*game_stack;

	game_stack = ft_calloc(1, sizeof(t_stack));
	game_stack->bench = false;
	game_stack->adaptive_on = false;
	game_stack->method = ADAPTIVE;
	return (game_stack);
}

