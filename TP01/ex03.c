#include <stdio.h>

int main(void)
{
	int	n;
	int	first;

	n = 42;
	first = 1;
	while (n <= 1337)
	{
		if (n % 2 == 0)
		{
			if (!first)
				printf(" ");
			printf("%d", n);
			first = 0;
		}
		n++;
	}
	printf("\n");
	return (0);
}