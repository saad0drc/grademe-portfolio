#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	char c = 'a';
	while (c <= 'z')
	{
		write(1, &c, 1);
		write(1, &c, 1);
		c++;
		char temp = c - 32;
		write(1, &temp, 1);
		write(1, &temp, 1);
		c++;
	}
	write(1, "\n", 1);
	return (0);
}
