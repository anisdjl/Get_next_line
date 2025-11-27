/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adjelili <adjelili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:39:27 by adjelili          #+#    #+#             */
/*   Updated: 2025/11/26 11:33:34 by adjelili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	int			n_bytes;
	char		buffer[31];
	static char	stash[31];
	char		string[31];
	
	n_bytes = -1;
	while (!string && n_bytes != 0)
	{
		n_bytes = read(fd, buffer, 30);
		ft_fill_stash(buffer, stash);
		if (ft_check_nstash(stash))
		{
			string = ft_fill_string(stash, string);
		}
	}
	return (string);
}

#include <stdio.h>
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
	int	fd;
	
	fd = open("sample.txt", O_RDONLY);
	printf("%s", get_next_line(fd));
	return (0);
}