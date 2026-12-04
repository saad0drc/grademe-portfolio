// Return 1 when value can be stored in an int without changing,
// 0 when the conversion would lose information.
int	fits_in_int(long value)
{
	if (value < -2147483648L || value > 2147483647L)
		return (0);
	return (1);
}
