#include <unistd.h>

int alpha(char c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (-1);
}

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	if (argc != 2)  
		return (write(1, "wrong number of arguments\n", 26), 0);
	int i = 0;
	while (argv[1][i])
	{
		if (alpha(argv[1][i]) != -1)
		{
			char c = alpha(argv[1][i]);
			write(1, &c, 1);
		}
		else 
			write(1, &argv[1][i], 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
