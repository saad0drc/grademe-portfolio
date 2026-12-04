#include <unistd.h>

int	alpha_position(char c)
{
	if (c >= 'a' && c <= 'z')
			return (c - 'a');
	if (c >= 'A' && c <= 'Z')
			return (c - 'A');
	return -1; // not a letter.
}

int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		write(1, "wrong number of arguments\n", 26);
		return (0);
	}
	int i = 0;
	while (argv[1][i])
	{
		int index = alpha_position(argv[1][i]);
		if (index == -1) write(1, &argv[1][i], 1);
		while (index > 0)
		{
			write(1, &argv[1][i], 1);
			index--;
		}
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
