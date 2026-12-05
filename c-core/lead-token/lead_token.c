#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	if (argc != 2) return (write(1, "wrong number of arguments\n", 26), 0);
	int i = 0;
	// skip leading spaces
	while (argv[1][i] == ' ' || argv[1][i] == '\t') i++;
	while(argv[1][i])
	{
		if (argv[1][i] == ' ' || argv[1][i] == '\t')
			break ;
		write(1, &argv[1][i], 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
