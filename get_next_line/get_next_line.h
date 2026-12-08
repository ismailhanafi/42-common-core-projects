#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H 
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

size_t	ft_strlen(const char *s);
char	*add_back(char *s, char *src, size_t n);
char	*read_end(char *line, int byte_read);
char	*get_next_line(int fd);

#endif
