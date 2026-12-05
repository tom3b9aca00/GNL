/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tom <tom@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 14:50:33 by tommilli          #+#    #+#             */
/*   Updated: 2026/12/05 13:46:26 by tom              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char *get_next_line(int fd)
{
	char	buf[BUFFER_SIZE + 1];
	ssize_t	j;
	static char *tmp;

	j = read(fd, buf, BUFFER_SIZE);
	while (j > 0)
	{
		if (ft_strchr(buf, IS_SEP))
			tmp = ft_strjoin(tmp, buf);
		j = read(fd, buf, BUFFER_SIZE);
		buf[j] = '\0';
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
	get_next_line(fd);
	close(fd);
	return (0);
}