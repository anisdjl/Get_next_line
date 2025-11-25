/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adjelili <adjelili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:39:27 by adjelili          #+#    #+#             */
/*   Updated: 2025/11/25 17:11:39 by adjelili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	int			n_bytes;
	char		buffer[BUFFER_SIZE];
	static char	*stash;
	
	n_bytes = -1;
	while (n_bytes != 0)
	{
		n_bytes = read(fd, buffer, BUFFER_SIZE);
		ft_fill_stash(buffer, stash);
	}
	
}

// #include <stdio.h>
// #include <fcntl.h>
// #include <stdlib.h>
// #include <unistd.h>
// #define BUFFER_SIZE 4

// int main(void)
// {
// 	int		fd;
// 	char	*filename; // le nom di fichier
// 	int		nbread;  //  le nombre de caractere lu dans le file
// 	int		count; // le nombre de fois ou on appelle le read
// 	char	buff[BUFFER_SIZE + 1];
	
// 	filename = "sample.txt";
// 	fd = open(filename, O_RDONLY);
// 	if (fd == -1)
// 	{
// 		printf("error while openning the file");
// 		return (0);
// 	}

// 	//get_next_line(fd);
	
// 	nbread = -1;
// 	count = 0;

// 	while (nbread != 0)
// 	{
// 		nbread = read(fd, buff, BUFFER_SIZE);

// 		if (nbread == -1)
// 		{
// 			printf("erreur de lecture");
// 			return (0);
// 		}
		
// 		buff[nbread] = '\0';
// 		printf("\e[36m%d : [\e[0m%s\e[36m]\e[0m\n", count, buff);
// 		count++;
// 	}
// 	close(fd);
// 	return (0);
// }