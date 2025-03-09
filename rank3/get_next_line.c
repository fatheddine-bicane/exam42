#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include <fcntl.h>

#define BUFFER_SIZE 10

int	ft_strlen(char *str)
{
	int	i = 0;

	while (str[i])
		i++;
	return (i);
}

void	ft_strlcpy(char *src, char *dst, int n)
{
	int	i = 0;

	while (src[i] && i < n)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = 0;
}

char *ft_strdup(char *src)
{
	char	*result = malloc(ft_strlen(src) + 1);
	int	i = 0;

	while (src[i])
	{
		result[i] = src[i];
		i++;
	}
	result[i] = 0;
	return (result);
}

char	*ft_strjoin(char *s1, char *s2)
{
	char	*result = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	int	i = 0;

	while (s1[i])
	{
		result[i] = s1[i];
		i++;
	}
	int	j = 0;
	while (s2[j])
	{
		result[i] = s2[j];
		i++;
		j++;
	}
	result[i] = 0;
	return (result);
}

char	*ft_strchr(char *str)
{
	int	i = 0;
	while (str[i])
	{
		if (str[i] == '\n')
			return (&str[i]);
		i++;
	}
	return (0);
}

char *get_next_line(int fd)
{
	static char *container;
	char *line = NULL;
	int	b_read;
	char *buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));

	if (!container)
		container = ft_strdup("");
	/*printf("%s", container);*/
	/*if (b_read < 0)*/
	/*	return (free(container), container = NULL);*/
	char *tmp;
	if (!ft_strchr(container))
	{
		b_read = 1;
		while (b_read > 0)
		{
			b_read = read(fd, buffer, BUFFER_SIZE);
			tmp = ft_strjoin(container, buffer);
			free(container);
			container = tmp;
			if (ft_strchr(buffer))
				break;
		}
		if (b_read == 0 && (!container || !*container))
			return (free(buffer), container = NULL);
	}
	int	i = 0;
	while (container[i] && container[i] != '\n')
		i++;
	if (container[i] == '\n')
		i++;
	line = malloc(i + 1);
	i = 0;
	while (container[i] && container[i] != '\n')
	{
		line[i] = container[i];
		i++;
	}
	if (container[i] == '\n')
	{
		line[i] = '\n';
		i++;
	}
	line[i] = 0;

	printf("----------%s\n",(container));
	printf("%s", ft_strchr(container));
	tmp = ft_strdup(ft_strchr(container));
	free(container);
	container = tmp;
	return (ft_strdup(line));
}

#include <string.h>

int main()
{
	int		fd;
	/*char	*next_line;*/
	int		count;
	char *buffer = malloc(BUFFER_SIZE + 1);
	/*count = 1;*/
	fd = open("file.txt", O_RDONLY);
	count = read(fd, buffer, BUFFER_SIZE);
	buffer[count] = 0;
	char *tmp = ft_strdup(buffer);
	printf("%s", tmp);



	/* ------------------------------------------------------------------- */
	/* uncoment this to test with a loop                                   */
	/* ------------------------------------------------------------------- */
	/*while (1)*/
	/*{*/
		/*next_line = get_next_line(fd);*/
		/*if (!next_line)*/
		/*	break ;*/
		/*printf("line[%d]=>%s",count++, next_line);*/
		/*free(next_line);*/
		/*		next_line = get_next_line(fd);*/
		/*if (!next_line)*/
		/*	break ;*/
		/*printf("line[%d]=>%s",count++, next_line);*/
		/*free(next_line);*/

	/*}*/





	/* ------------------------------------------------------------------- */
	/* uncoment this to test the function call manually, also cal it more  */
	/* than the number of new lines in your file to test leaks             */
	/* use a program that test leaks ( such as valgrind)                   */
	/* ------------------------------------------------------------------- */
	// next_line = get_next_line(fd);
	// printf("line[%d]=>%s",count, next_line);
	// count++;
	// free(next_line);
	// next_line = get_next_line(fd);
	// printf("line[%d]=>%s",count, next_line);
	// count++;
	// free(next_line);
	// next_line = get_next_line(fd);
	// printf("line[%d]=>%s",count, next_line);
	// count++;
	// free(next_line);
	// next_line = get_next_line(fd);
	// printf("line[%d]=>%s",count, next_line);
	// count++;
	// free(next_line);
	// next_line = get_next_line(fd);
	// printf("line[%d]=>%s",count, next_line);
	// count++;
	// free(next_line);
	// next_line = get_next_line(fd);
	// printf("line[%d]=>%s",count, next_line);
	// count++;
	// free(next_line);
	// next_line = get_next_line(fd);
	// printf("line[%d]=>%s",count, next_line);
	// count++;
	// free(next_line);
	// next_line = get_next_line(fd);
	// printf("line[%d]=>%s",count, next_line);
	// count++;
	// free(next_line);
	// next_line = get_next_line(fd);
	// printf("line[%d]=>%s",count, next_line);
	// count++;
	// free(next_line);


	/*close(fd);*/
	/*printf("\nend of file is reched");*/
}
