#include <unistd.h>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	int i = 1;
	while (i <= 100)
	{
		if (i % 3 == 0 && i % 5 == 0)
			write(1, "FizzBuzz", 8);
		else if (i % 3 == 0)
			write(1, "Fizz", 4);
		else if (i % 5 == 0)
			write(1, "Buzz", 4);
		else {
			char c;
			if (i >= 10)
			{
				c = (i / 10) + '0';
				write(1, &c, 1);
			}
			c = (i % 10) + '0';
			write(1, &c, 1);
		}
		write(1, "\n", 1);
		i++;
	}
	return (0);
}
