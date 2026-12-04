// Return the sum of the decimal digits of n, sign dropped.
// Every int is a valid n, INT_MIN included.
int	digit_sum(int n)
{
	long nb = n;
	if (nb < 0)
		nb = -nb;
	if (nb <= 9) return nb;
	if (nb == 0) return 0;
	return (digit_sum(n % 10) + digit_sum(n / 10));
}
