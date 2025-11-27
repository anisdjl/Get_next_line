/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adjelili <adjelili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:38:11 by adjelili          #+#    #+#             */
/*   Updated: 2025/11/26 11:23:50 by adjelili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
# define BUFFER_SIZE 1000
# endif

# include <unistd.h>

char	*get_next_line(int fd);
char	*ft_fill_string(char *stash, char *string);
int		ft_check_nstash(char *stash);
int		ft_strlen(char *buffer);
void	ft_fill_stash(char *buffer, char *stash);

# endif