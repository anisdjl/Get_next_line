/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adjelili <adjelili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:39:32 by adjelili          #+#    #+#             */
/*   Updated: 2025/11/25 17:56:59 by adjelili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	ft_fill_stash(char *buffer, char *stash)
{
	int	y;
	int	length;

	y = 0;
	stash = malloc(sizeof(char) * (ft_strlen(stash) + ft_strlen(buffer) + 1));
	while (buffer[y])
	{
		stash[length + y] = buffer[y];
		y++;
	}
	ft_check_nline(stash);
}

int	ft_strlen(char *buffer)
{
	int	y;

	y = 0;
	while (buffer[y])
		y++;
	return (y);
}

char *ft_check_nstash(char *stash)
{
	// si y a une \n on fait une string et on la return la ligne et on free
	// sinon on return rien
}