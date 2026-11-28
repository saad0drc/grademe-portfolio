#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	char c[] = "Hello World!\n";
	int i = 0;
	while (c[i])
	{
		write(1, &c[i], 1);
		i++;
	}
	return (0);
}
