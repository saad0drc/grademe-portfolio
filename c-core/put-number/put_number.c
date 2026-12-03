#include <unistd.h>

// Print n in decimal on standard output, with no newline.
// n is between 0 and INT_MAX.
void	put_number(int n)
{
	long nb = n;
	char buff[10];
	int i = 10;
	if ( nb == 0)
		if ((write(1, "0", 1) == -1)) return ;
	if (nb < 0)
	{
		if ((write(1, "-", 1)) == -1) return ;
		nb = -nb;
	}
	while (nb > 0)
	{
		i--;
		buff[i] = (nb % 10) + '0';
		nb = nb / 10;
	}
	if ((write(1, &buff[i], 10 - i)) == -1) return ;
}
