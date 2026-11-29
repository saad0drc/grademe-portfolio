#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	if (argc != 2) {
		write(1, "wrong number of arguments\n", 26);
		return (0);
	}
	int i = 0;
	char c;
	while (argv[1][i])
	{
		c = argv[1][i];
		if ((c >= 'a' && c <= 'y') || (c >= 'A' && c <= 'Y'))
			c = c + 1;
		else if (c == 'z' || c == 'Z')
			c = c - 25;
		write(1, &c, 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
