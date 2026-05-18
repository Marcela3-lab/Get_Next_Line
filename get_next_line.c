#include "get_next_line.h"

static char	*extrai_linha(char *line)
{
	int		i;
	char	*res;
	i = 0;

	if (!line)
		return (NULL);

	while (line[i] && line[i] != '\n')
		i++;

	if (line[i] == '\n')
		i++;

	res = malloc(i + 1);
	if (!res)
		return (NULL);

	i = 0;
	while (line[i] && line[i] != '\n')
	{
		res[i] = line[i];
		i++;
	}
	if (line[i] == '\n')
	{
		res[i] = '\n';
		i++;
	}
	res[i] = '\0';

	return (res);
}

static char	*salva_resto(char *line)
{
	int		i = 0;
	int		j = 0;
	char	*resto;

	while (line[i] && line[i] != '\n')
		i++;

	if (!line[i])
	{
		free(line);
		return (NULL);
	}

	i++;

	resto = malloc(ft_strlen(line + i) + 1);
	if (!resto)
		return (NULL);

	while (line[i])
		resto[j++] = line[i++];

	resto[j] = '\0';

	free(line);
	return (resto);
}

char	*get_next_line(int fd)
{
	char		*buffer;
	char		*line;
	char		*tmp;
	int			bytes;
	static char	*resto;

	
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);

	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);

	if (resto)
	{
		line = resto;
		resto = NULL;
	}
	else
		line = NULL;

	while (!line || !ft_strchr(line, '\n'))
	{
		bytes = read(fd, buffer, BUFFER_SIZE);
		if (bytes <= 0)
			break;

		buffer[bytes] = '\0';
			
		tmp = line;
		line = ft_strjoin(tmp, buffer);
		
		if (!line)
			return (NULL);
	}

	free(buffer);

	if (!line || *line == '\0')
	{
		free(line);
		return (NULL);
	}

	tmp = line;
	line = extrai_linha(tmp);
	resto = salva_resto(tmp);

	return (line);
}

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("txt.txt", O_RDONLY);

	if (fd < 0)
		return (1);

	while (1)
	{
		line = get_next_line(fd);
		if (!line)
			break;

		printf("%s", line);
		free(line);
	}

	close(fd);
	return (0);
}