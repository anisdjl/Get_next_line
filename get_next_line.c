/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adjelili <adjelili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:39:27 by adjelili          #+#    #+#             */
/*   Updated: 2025/11/28 18:33:21 by adjelili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char		buffer[BUFFER_SIZE + 1];
	static char	*stash;
	char		*line;
	int			nbytes;

	line = NULL;
	nbytes = 1;
	while (line == NULL && nbytes != 0)
	{
		nbytes = read(fd, buffer, BUFFER_SIZE);
		buffer[nbytes] = '\0';
		stash = ft_strjoin(stash, buffer);
		if (ft_test_n(stash))
		{
			line = ft_line(stash);
			stash = ft_update_stash(stash);
		}
	}
	if (line == NULL && stash && stash[0] != '\0')
	{
		line = ft_strdup(stash);
		free(stash);
		stash = NULL;
	}
	return (line);
}

char	*ft_strjoin(char const *stash, char const *buffer)
{
	int		a;
	int		y;
	char	*new_str;

	if (!stash)
	{
		stash = ft_calloc(1, 1);
		if (!stash)
			return (NULL);
	}
	if (!buffer)
		return (NULL);
	a = -1;
	y = 0;
	new_str = malloc(sizeof(char) * (ft_strlen(stash) + ft_strlen(buffer) + 1));
	if (!new_str)
		return (NULL);
	while (stash[++a])
		new_str[a] = stash[a];
	while (buffer[y])
		new_str[a++] = buffer[y++];
	new_str[a] = '\0';
	free ((char *)stash);
	return (new_str);
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	y;
	char	*ptr;

	if (nmemb != 0 && size >= (SIZE_MAX - 1) / nmemb)
		return (NULL);
	y = 0;
	ptr = malloc(size * nmemb);
	if (!ptr)
		return (NULL);
	while (y < nmemb * size)
	{
		ptr[y] = 0;
		y++;
	}
	return (ptr);
}

size_t	ft_strlen(const char *s)
{
	int	y;

	y = 0;
	while (s[y])
		y++;
	return (y);
}

int	ft_test_n(char *stash)
{
	int	x;

	x = 0;
	while (stash[x])
	{
		if (stash[x] == '\n')
			return (1);
		x++;
	}
	return (0);
}

#include <stdio.h>
int main(void)
{
	int fd;

	fd = open("sample.txt", O_RDONLY);
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	return (0);
}