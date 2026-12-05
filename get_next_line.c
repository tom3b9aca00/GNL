/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tom <tom@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 14:50:33 by tommilli          #+#    #+#             */
/*   Updated: 2026/12/05 14:29:05 by tom              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*extract_line(char *tmp)
{
	char	*line;
	size_t	i;
	size_t	k;

	if (!tmp || !tmp[0])
		return (NULL);
	i = 0;
	while (tmp[i] != '\n' && tmp[i] != '\0')
		i++;
	if (tmp[i] == '\n')
		i++;
	line = malloc(sizeof(char) * i + 1);
	if (!line)
		return (NULL);
	k = 0;
	while (k < i)
	{
		line[i] = tmp[i];
		k++;
	}
	line[i] = '\0';
	return (line);
}

char *get_next_line(int fd)
{
	char	buf[BUFFER_SIZE + 1];
	ssize_t	j;
	static char *tmp;

	j = read(fd, buf, BUFFER_SIZE);
	while (j > 0)
	{
		buf[j] = '\0';
		tmp = ft_strjoin(tmp, buf);
		if (ft_strchr(tmp, IS_SEP))
			break ;
		j = read(fd, buf, BUFFER_SIZE);
	}
	return (tmp);
}

#include <fcntl.h>
#include <stdio.h>

int	main(int argc, char **argv)
{
	int	fd;

	if (argc != 2)
		return (1);
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
		return (1);
	printf("%s", get_next_line(fd));
	close(fd);
	return (0);
}