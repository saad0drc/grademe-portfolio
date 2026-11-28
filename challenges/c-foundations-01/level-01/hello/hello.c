#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	char *c = "Hello World!";
	while (*c)
	{
		write(1, &(*c), 1);
		c++;
	}
	write(1, "\n", 1);
	return (0);
}
