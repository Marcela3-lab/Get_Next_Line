/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:00:50 by marcebar          #+#    #+#             */
/*   Updated: 2026/05/05 17:38:22 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdio.h>
#define BUFFER_SIZE 9

//ler uma linha
char *get_next_line(int fd)
{
	char *res = malloc(100); 
	char buffer[BUFFER_SIZE + 1];
		int bytes;
		int i = 0;
		int j;
		if (!res)
			return NULL;
		bytes = read(fd, buffer, BUFFER_SIZE);
		while (bytes > 0)
		{
			
			j = 0;
			while (buffer[j])
			{
				res[i] = buffer[j];
				if (buffer[j] == '\n')
				{
					res[i] = '\0';
					printf("%c res:",res[i]);
					return res;
					
				}
				ft_temporaria(buffer, bytes);
				i++;
				j++;
			}	
		bytes = read(fd, buffer, BUFFER_SIZE);
		//armazenar o q ta no buffer
		//need: um funcao que vai fz malloc de bytes, e dar free tambem o parametro
		// limpar o buffer
		
		}
	if (i == 0)
	{
		free(res);
		return NULL;
	}
	res[i] = '\0';
	return res;
}

int main(void) 
{ 
int fd = open("txt.txt", O_RDONLY); 
char *ln; 
	if (fd < 0)
		return 1; 
ln = get_next_line(fd); 
	if (ln) 
		printf("%s", ln);
 close(fd); 
 return 0; 
}