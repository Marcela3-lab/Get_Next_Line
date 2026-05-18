#ifndef LIBFT_H
# define LIBFT_H
#ifndef BUFFER_SIZE 
#define BUFFER_SIZE 10
#endif
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdio.h>
#include <string.h>

char *get_next_line(int fd);
char	*ft_strdup(char *src);
char	*ft_strjoin(char *s1, char *s2);
char	*ft_strchr(char *s, int c);
size_t	ft_strlen(char *s);

#endif