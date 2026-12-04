/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tommilli <tommilli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 14:49:07 by tommilli          #+#    #+#             */
/*   Updated: 2026/12/04 21:32:30 by tommilli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "get_next_line.h"

// char	*ft_strjoin(char const *s1, char const *s2)
// {
// 	char	*dest;
// 	size_t	len;

// 	len = ft_strlen(s1) + ft_strlen(s2);
// 	if (!s1 || !s2)
// 		return (NULL);
// 	dest = malloc(sizeof(char) * len + 1);
// 	if (!dest)
// 		return (NULL);
// 	ft_strlcpy(dest, s1, len + 1);
// 	ft_strlcat(dest, s2, len + 1);
// 	return (dest);
// }

// char	*ft_strchr(const char *s, int c)
// {
// 	char	*ptr;
// 	int		i;

// 	i = 0;
// 	ptr = (char *)s;
// 	while (ptr[i])
// 	{
// 		if (ptr[i] == (char)c)
// 			return (&ptr[i]);
// 		i++;
// 	}
// 	if ((char)c == '\0')
// 		return (&ptr[i]);
// 	return (NULL);
// }

// size_t	ft_strlen(const char *s)
// {
// 	size_t	i;

// 	i = 0;
// 	while (s[i])
// 		i++;
// 	return (i);
// }