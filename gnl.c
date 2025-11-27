/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   gnl.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anis <anis@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:55:43 by adjelili          #+#    #+#             */
/*   Updated: 2025/11/27 22:36:58 by anis             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#define BUFFER_SIZE 2

int 	ft_strlen(const char *str);
char	*get_next_line(int fd);
void	ft_fill_stash(char *buffer, char *stash);
char	*ft_strjoin(char const *s1, char const *s2);
char *ft_fill_tmp(char *stash);

int main(void)
{
	int		fd;
	// char	buffer[29];
	// int		nbbytes;

	fd = open("sample.txt", O_RDONLY);
	printf("%s", get_next_line(fd));
	// nbbytes = -1;
	// while (nbbytes != 0)
	// {
	// 	nbbytes = read(fd, buffer, 29);
	// }
	// printf("the number of bytes read is : %d\n", fd);
	// printf("the text read is : %s", buffer);
	//printf("%s", get_next_line(fd));
	return (0);
}
char	*get_next_line(int fd)
{
	int		nbytes;
	char	buffer[BUFFER_SIZE];
	static char *stash;
	char *tmp;
	
	stash = NULL;
	tmp = NULL;
	nbytes = -1;
	while (nbytes != 0)
	{
		nbytes = read(fd, buffer, BUFFER_SIZE);
		tmp = ft_fill_tmp(stash);
		stash = ft_strjoin(tmp, buffer);
		if (!stash)
			return (NULL);
		ft_fill_stash(buffer, stash);
	}
	return (stash);
}

void ft_fill_stash(char *buffer, char *stash)
{
	int y;

	y = 0;
	while (buffer[y])
	{
		stash[y] = buffer[y];
		y++;
	}
}

int ft_strlen(const char *str)
{
	int a;

	a = 0;
	if (!str)
		return (0);
	while (str[a])
		a++;
	return (a);
}

char *ft_fill_tmp(char *stash)
{
	int	len;
	int a;
	char *tmp;

	a = 0;
	len = ft_strlen(stash);
	tmp = malloc(sizeof(char) * (len +1));
	while (stash[a])
	{
		tmp[a] = stash[a];
		a++;
	}
	return (tmp);
	free (tmp);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		a;
	int		y;
	char	*new_str;

	a = 0;
	y = 0;
	new_str = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!new_str)
		return (NULL);
	while (s1[a])
	{
		new_str[y] = s1[a];
		a++;
		y++;
	}
	a = 0;
	while (s2[a])
	{
		new_str[y] = s2[a];
		a++;
		y++;
	}
	new_str[y] = '\0';
	return (new_str);
}

la fonction main qui appelle la gnl en lui envoyant le fd

char *gnl(int fd)

	static char *stash (celle qui va stocker ce qu on a lu a chaque appelle)
	char buffer[buffersize] (celle qui stock ce qu on lit)
	char *tmp (malloc puis on free a chaque fois)
	char *line (celle qu on renvoit)
	int nbytes (le nombre de bytes lus)

	stash = NULL;
	tmp = NULL;
	line = NULL;
	nbytes = -1
	while (line == null && nbytes != 0)
	{
		nbytes = read(fd, buffer, BUFFER_SIZE)
		tmp = ft_fill_tmp(stash, tmp)
	}