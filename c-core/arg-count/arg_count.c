#include <unistd.h>

void	put_num(unsigned long n)
{
	char	buf[20];
	int		i;

	i = 20;
	if (n == 0)
		buf[--i] = '0';
	while (n > 0)
	{
		buf[--i] = (n % 10) + '0';
		n /= 10;
	}
	write(1, &buf[i], 20 - i);
}

int	main(int argc, char **argv)
{
	put_num(argc - 1);
	write(1, "\n", 1);
	(void)argc;
	(void)argv;
	return (0);
}
