#include <unistd.h>

static size_t	ft_strlen(const char *s)
{
	size_t	len;

	len = 0;
	while (s[len] != '\0')
		len++;
	return (len);
}

int main(void)
{
	int			number;
	int			i;
	const char	*line;

	number = 3;
	line = "Une phrase\n";
	i = 0;
	while (i < number)
	{
		write(1, line, ft_strlen(line));
		i++;
	}
	return (0);
}