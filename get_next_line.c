/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tom <tom@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 14:50:33 by tommilli          #+#    #+#             */
/*   Updated: 2026/12/05 15:11:29 by tom              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char *clear_tmp(char *tmp)
{
	char *new;
	size_t 	i;
	size_t	j;

	i = 0;
	if (!tmp)
		return (NULL);
	while (tmp[i] != '\n' && tmp[i] != '\0')
		i++;
	if (tmp[i] == '\0')
	{
		free(tmp);
		return (NULL);
	}
	i++;
	new = malloc(sizeof(char) * (ft_strlen(tmp + i) + 1));
	if (!new)
		return (NULL);
	j = 0;
	ft_strlcpy(new, tmp + i, ft_strlen(tmp + i) + 1);
	new[j] = '\0';
	free(tmp);
	return (new);
}

static char	*extract_line(char *tmp)
{
	char	*line;
	size_t	i;
	size_t	j;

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
	j = 0;
	while (j < i)
	{
		line[j] = tmp[j];
		j++;
	}
	line[j] = '\0';
	return (line);
}

char *get_next_line(int fd)
{
	char	buf[BUFFER_SIZE + 1];
	ssize_t	j;
	static char *tmp;
	char *line;

	j = read(fd, buf, BUFFER_SIZE);
	while (j > 0)
	{
		buf[j] = '\0';
		tmp = ft_strjoin(tmp, buf);
		if (ft_strchr(tmp, IS_SEP))
			break ;
		j = read(fd, buf, BUFFER_SIZE);
	}
	line = extract_line(tmp);
	tmp = clear_tmp(tmp);
	return (line);
}

#include <fcntl.h>
#include <stdio.h>

int	main(int argc, char **argv)
{
	int	fd;
	char *line;

	if (argc != 2)
		return (1);
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
		return (1);
	line = get_next_line(fd);
	while (line)
	{
		printf("%s", line);
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (0);
}