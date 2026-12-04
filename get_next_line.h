/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tommilli <tommilli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 14:52:26 by tommilli          #+#    #+#             */
/*   Updated: 2026/12/04 21:40:18 by tommilli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>

# define is_sep '\n'

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

void	*get_next_line(int fd);
// char	*ft_strjoin(char *s1, const char *s2);
// size_t	ft_strlen(const char *s);
// char	*ft_strchr(const char *str, int c);

#endif