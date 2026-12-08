#include "get_next_line.h"
#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	buffer[BUFFER_SIZE];
	static int	end;
	static int	byte_read;
	char		*line;
	int			start;

	if (BUFFER_SIZE <= 0 || fd < 0 || read(fd, NULL, 0) < 0)
		return (NULL);
	line = NULL;
	while (1)
	{
		if (end >= byte_read)
		{
			end = 0;
			byte_read = read(fd, buffer, BUFFER_SIZE);
			if (byte_read <= 0)
				return (read_end(line, byte_read));
		}
		start = end++;
		while (end < byte_read && buffer[end - 1] != '\n')
			end++;
		line = add_back(line, buffer + start, end - start);
		if (!line || buffer[end - 1] == '\n')
			return (line);
	}
}

/*#include <stdio.h>
int main()
{
	char	*line;

	int fd = open("Test.txt", O_CREAT | O_WRONLY, 0644);
	write(fd, "HEllo\nWorld\n42", ft_strlen("HEllo\nWorld\n42"));
	fd = open("Test.txt", O_RDONLY);
	while ((line = get_next_line(fd)) != NULL)
	{
		printf("[%s]", line);
		free(line);
	}
	return (0);
}*/
