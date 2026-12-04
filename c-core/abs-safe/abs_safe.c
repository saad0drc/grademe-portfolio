// Return the absolute value of n as a long.
// Every int is a valid n, INT_MIN included.
long	abs_safe(int n)
{
	long nb = n;
	if (nb < 0)
	{
		nb = -nb;
	}
	return (nb);
}
