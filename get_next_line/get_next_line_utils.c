#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s && s[i])
		i++;
	return (i);
}

char	*read_end(char *line, int byte_read)
{
	if (byte_read < 0)
	{
		free(line);
		return (NULL);
	}
	return (line);
}

char	*add_back(char *s, char *src, size_t n)
{
	char	*res;
	size_t	i;
	size_t	len;

	len = ft_strlen(s);
	res = malloc((len + n + 1) * sizeof(char));
	if (!res)
	{
		free(s);
		return (NULL);
	}
	i = 0;
	while (i < len + n)
	{
		if (i < len)
			res[i] = s[i];
		else
			res[i] = src[i - len];
		i++;
	}
	res[i] = '\0';
	free(s);
	return (res);
}
