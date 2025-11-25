/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adjelili <adjelili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:39:32 by adjelili          #+#    #+#             */
/*   Updated: 2025/11/25 17:02:03 by adjelili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	ft_fill_stash(char *buffer, char *stash)
{
	int	y;
	int	length;
	
	y = 0;
	length = ft_strlen(stash);
	while (buffer[y])
	{
		stash[length + y] = buffer[y];
		y++;
	}
	ft_check_nline(stash);
}

