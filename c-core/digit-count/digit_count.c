// Count the decimal digits of n, sign excluded, with zero written as one digit.
// Every int is a valid n, INT_MIN included.
int	digit_count(int n)
{
	int count = 0;
	long nb = n;
	if (nb == 0)
		++count;
	if (nb < 0)
		nb = -nb;
	while(nb > 0)
	{
		count++;
		nb /= 10;
	}
	return (count);
}
