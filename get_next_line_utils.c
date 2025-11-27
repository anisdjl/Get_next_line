/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adjelili <adjelili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:39:32 by adjelili          #+#    #+#             */
/*   Updated: 2025/11/26 11:31:34 by adjelili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	ft_fill_stash(char *buffer, char *stash)
{
	int	y;

	y = 0;
	//stash = malloc(sizeof(char) * (ft_strlen(stash) + ft_strlen(buffer) + 1));
	while (y <= 30)
	{
		stash[y] = buffer[y];
		y++;
	}
	stash[y] = '\0';
}

int	ft_strlen(char *buffer)
{
	int	y;

	y = 0;
	while (buffer[y])
		y++;
	return (y);
}

int	ft_check_nstash(char *stash)
{
	int		a;
	
	a = 0;
	while (stash[a])
	{
		if (stash[a] == '\n')
		{
			return (1);
		}
		a++;
	}
	return (0);
}

char	*ft_fill_string(char *stash, char *string)
{
	int	s;
	s = 0;
	while (stash[s] != '\n')
	{
		string[s] = stash[s];
		s++;
	}
	string[s] = '\0';
	return (string);
}