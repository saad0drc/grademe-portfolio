#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

// argv[1] is the height. Print a centered pyramid of '#', one row per line.
// A wrong argument count prints "wrong number of arguments" and a newline.

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	if (argc == 2)
	{
		int height = atoi(argv[1]);
		int row = 0;
		while (row < height)
		{
			write(1, "                    ", height - row - 1);
			write(1, "####################", (row * 2) + 1);
			write(1, "\n", 1);
			++row;
		}
	}
	else {
		write (1, "wrong number of arguments\n", 26);
		return (0);
	}
}
