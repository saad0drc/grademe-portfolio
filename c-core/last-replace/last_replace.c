#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	if (argc != 4) {write(1, "wrong number of arguments\n", 26); return 0;}
	if (argv[2][1] != '\0' || argv[3][1] != '\0') { write(1, "\n", 1); return 0; }
	int j = 0;
	int last_index = -1;
	while (argv[1][j])
	{
		if (argv[1][j] == argv[2][0])
			last_index = j;
		j++;
	}
	j = 0;
	while (argv[1][j])
	{
		if(j == last_index)
		{
			write(1, &argv[3][0], 1);
		}
		else {
			write(1, &argv[1][j], 1);
		}
		j++;
	}
	write(1, "\n", 1);
	return (0);
}
