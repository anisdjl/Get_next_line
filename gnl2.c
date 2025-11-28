#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdint.h>
#define BUFFER_SIZE 5

char	*get_next_line(int fd);
char	*ft_strjoin(char const *stash, char const *buffer);
void	*ft_calloc(size_t nmemb, size_t size);
size_t	ft_strlen(const char *s);
int		ft_test_n(char *stash);
char	*ft_line(char *stash);
char	*ft_substr(char *stash, unsigned int start, size_t len);
char	*ft_update_stash(char *stash);
char	*ft_strdup(const char *s);
size_t	min(size_t n1, size_t n2);

int main(void)
{
	int fd;

	fd = open("sample.txt", O_RDONLY);
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
	return (0);
}

char	*get_next_line(int fd)
{
	char	buffer[BUFFER_SIZE + 1];
	static char	*stash;
	char	*line;
	int		nbytes;

	line = NULL;
	nbytes = 1;
	while (line == NULL && nbytes != 0)
	{
		nbytes = read(fd, buffer, BUFFER_SIZE);
		buffer[nbytes] = '\0';
		stash = ft_strjoin(stash, buffer);
		if (ft_test_n(stash))
		{
			line = ft_line(stash);
			stash = ft_update_stash(stash);
		}
	}
	if (line == NULL && stash && stash[0] != '\0')
    {
        line = ft_strdup(stash);
        free(stash);
        stash = NULL;
    }
	return (line);
}

char	*ft_strjoin(char const *stash, char const *buffer)
{
	int		a;
	int		y;
	char	*new_str;

	if (!stash)
	{
		stash = ft_calloc(1, 1);
		if (!stash)
			return (NULL);
	}
	if (!buffer)
		return (NULL);
	a = -1;
	y = 0;
	new_str = malloc(sizeof(char) * (ft_strlen(stash) + ft_strlen(buffer) + 1));
	if (!new_str)
		return (NULL);
	while (stash[++a])
		new_str[a] = stash[a];
	while (buffer[y])
		new_str[a++] = buffer[y++];
	new_str[a] = '\0';
	free ((char *)stash);
	return (new_str);
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	y;
	char	*ptr;

	if (nmemb != 0 && size >= (SIZE_MAX - 1) / nmemb)
		return (NULL);
	y = 0;
	ptr = malloc(size * nmemb);
	if (!ptr)
		return (NULL);
	while (y < nmemb * size)
	{
		ptr[y] = 0;
		y++;
	}
	return (ptr);
}

size_t	ft_strlen(const char *s)
{
	int	y;

	y = 0;
	while (s[y])
		y++;
	return (y);
}

int	ft_test_n(char *stash)
{
	int	x;

	x = 0;
	while(stash[x])
	{
		if (stash[x] == '\n')
			return (1);
		x++;
	}
	return (0);
}
char	*ft_line(char *stash)
{
	int		t;
	char	*line;

	t = 0;
	while (stash[t] != '\n')
		t++;
	line = malloc(sizeof(char) * (t + 1));
	t = 0;
	while (stash[t] != '\n')
	{
		line[t] = stash[t];
		t++;
	}
	line[t] = '\n'; // add a condition that test if it's the end of the file it puts a \0 instead of a \n
	return (line);
}

size_t	min(size_t n1, size_t n2)
{
	if (n1 <= n2)
		return (n1);
	return (n2);
}

char	*ft_substr(char *stash, unsigned int start, size_t len)
{
	size_t	y;
	int		a;
	char	*str;

	y = 0;
	if (start >= ft_strlen(stash))
		return (ft_strdup(""));
	str = malloc((min(len, ft_strlen(stash) - start) + 1));
	if (!str)
		return (NULL);
	a = start;
	while (y < len && stash[a])
		str[y++] = stash[a++];
	str[y] = '\0';
	return (str);
}
char	*ft_update_stash(char *stash)
{
	int		start;
	int		len;
	char	*new_stash;

	start = 0;
	while (stash[start] != '\n')
		start++;
	start++;
	len = ft_strlen(stash) - start;
	new_stash = ft_substr(stash, start, len);
	free (stash);
	return (new_stash);
}

char	*ft_strdup(const char *s)
{
	char	*new_str;
	int		a;

	a = 0;
	while (s[a])
		a++;
	new_str = malloc(sizeof(char) * a + 1);
	if (!new_str)
		return (0);
	a = 0;
	while (s[a])
	{
		new_str[a] = s[a];
		a++;
	}
	new_str[a] = '\0';
	return (new_str);
}