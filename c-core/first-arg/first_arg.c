#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	if (argc > 1)
	{
		int i = 0;
		while(argv[1][i])
		{
			write(1, &argv[1][i], 1);
			i++;
		}
		write(1, "\n", 1);
	}
	else
	{
		int i = 0;
		char c[] = "wrong number of arguments";
		while (c[i])
		{
			write(1, &c[i], 1);
			i++;
		}
		write(1, "\n", 1);
	}
	return (0);
}
