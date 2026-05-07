/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:00:50 by marcebar          #+#    #+#             */
/*   Updated: 2026/05/07 03:38:10 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdio.h>
#define BUFFER_SIZE 9

//ler uma linha
char *reading_rest (char *rest, int fd)
{
	int bytes;
	char *buff_temp;
	
	bytes = 1;
	buff_temp = malloc((BUFFER_SIZE + 1)* sizeof(char));
	if (buff_temp == NULL)
		return (NULL);
		
	while (!ft_strchr(rest, '\n') && bytes != 0)
	{
		rest = read(fd, buff_temp, BUFFER_SIZE);
		if (bytes == -1)
		{
			free(buff_temp);
			return (NULL);
		}
		buff_temp[bytes] = '\0';
		rest = ft_strjoin(rest, buff_temp);
	}
	free(buff_temp);
	return (bytes);
}
char *get_next_line(int fd)
{
	
}

int main(void) 
{ 
int fd = open("txt.txt", O_RDONLY); 
char *ln; 
	if (fd < 0)
		return 1; 
ln = get_next_line(fd); 
	while ((ln = get_next_line(fd)) != NULL)
{
	printf("%s", ln);
	free(ln);
}
}