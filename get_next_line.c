/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tommilli <tommilli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 14:50:33 by tommilli          #+#    #+#             */
/*   Updated: 2026/12/04 21:25:08 by tommilli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void *get_next_line(int fd)
{
	char	buf[BUFFER_SIZE];
	ssize_t	j;

	j = read(fd, buf, BUFFER_SIZE);
	while (j > 0)
	{
		write(1, buf, 1);
		j++;
	}
}