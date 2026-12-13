/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libprintop.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 20:33:46 by arwan             #+#    #+#             */
/*   Updated: 2026/12/13 11:50:02 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include "../libft/libft.h"
#include "../libstructutils/libstructutils.h"
#include "libprintutils.h"



void	display_stack_operations(char *list_of_operations)
{
	write(1, list_of_operations, ft_strlen(list_of_operations));
}



