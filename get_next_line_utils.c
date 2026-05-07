/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 11:32:27 by marcebar          #+#    #+#             */
/*   Updated: 2026/05/07 03:38:40 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(char *s)
{
	size_t	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i] != '\0')
		i++;
	return (i);
}

char	*ft_strchr(char *s, int c)
{
	int	i;
	
	i = 0;
	if (!s)
		return (0);
	if (c == '\0')
		return (&s[ft_strlen(s)]);
	while (s[i] != '\0')
	{
		if (s[i] == (char) c)
			return ((char *)&s[i]);
		i++;
	}
	return (0);
}

char	*ft_strjoin(char *rest, char *buff_temp)
{
	size_t	i;
	size_t	j;
	char	*str;
	i = 0;
	j = 0;
	if (!rest)
	{
		rest = (char *)malloc(1 * sizeof(char));
		rest[0] = '\0';
	}
	if (!rest || !buff_temp)
		return (NULL);
	str = malloc(sizeof(char) * ((ft_strlen(rest) + ft_strlen(buff_temp)) + 1));
	if (str == NULL)
		return (NULL);
	
	if (rest) 
	{ 
		while (rest[i] != '\0') 
		{ 
			str[i] = rest[i]; i++; 
		}
	 } 
	 while (buff_temp[j] != '\0') 
	 { 
		str[i] = buff_temp[j]; 
		i++; 
		j++; 
	} 
	str[i] = '\0';
		
}