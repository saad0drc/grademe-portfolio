#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	int i = 0;
	int last_index = -1;
	if (argc == 2)
	{
		while (argv[1][i])
		{
			if (argv[1][i] == 'e')
			{
				last_index = i;
			}
			i++;
		}
	}
	else
	{
		write(1, "e\n", 2);
		return 0;
	}
	if (last_index != -1)
	{
		write(1, &argv[1][last_index], 1);
		write(1, "\n", 1);
	}
	else
		write(1, "\n", 1);
	return (0);
}
