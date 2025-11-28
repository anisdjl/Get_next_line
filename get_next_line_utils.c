/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adjelili <adjelili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:39:32 by adjelili          #+#    #+#             */
/*   Updated: 2025/11/28 18:30:25 by adjelili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_line(char *stash)
{
	int		t;
	char	*line;

	t = 0;
	while (stash[t] != '\n')
		t++;
	line = malloc(sizeof(char) * (t + 2));
	t = 0;
	while (stash[t] != '\n')
	{
		line[t] = stash[t];
		t++;
	}
	line[t] = '\n';
	line[t + 1] = '\0';
	return (line);
}

size_t	min(size_t n1, size_t n2)
{
	if (n1 <= n2)
		return (n1);
	return (n2);
}

char	*ft_substr(char *stash, unsigned int start, size_t len)
{
	size_t	y;
	int		a;
	char	*str;

	y = 0;
	if (start >= ft_strlen(stash))
		return (ft_strdup(""));
	str = malloc((min(len, ft_strlen(stash) - start) + 1));
	if (!str)
		return (NULL);
	a = start;
	while (y < len && stash[a])
		str[y++] = stash[a++];
	str[y] = '\0';
	return (str);
}

char	*ft_update_stash(char *stash)
{
	int		start;
	int		len;
	char	*new_stash;

	start = 0;
	while (stash[start] != '\n')
		start++;
	start++;
	len = ft_strlen(stash) - start;
	new_stash = ft_substr(stash, start, len);
	free (stash);
	return (new_stash);
}

char	*ft_strdup(const char *s)
{
	char	*new_str;
	int		a;

	a = 0;
	while (s[a])
		a++;
	new_str = malloc(sizeof(char) * a + 1);
	if (!new_str)
		return (0);
	a = 0;
	while (s[a])
	{
		new_str[a] = s[a];
		a++;
	}
	new_str[a] = '\0';
	return (new_str);
}
