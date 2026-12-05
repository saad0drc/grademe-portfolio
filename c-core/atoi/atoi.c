int is_digite(char c)
{
	return(c >= '0' && c <= '9');
}
int is_alpha(char c)
{
	return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
}

int gm_atoi(const char *str)
{
	int n = 0;
	int i = 0;
	int sign = 1;
	if (is_alpha(str[i]))
		return 0;
	while (str[i] == ' ' || str[i] == '\t')
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	for (; str[i] >= '0' && str[i] <= '9'; i++)
		n = 10 * n + (str[i] - '0');
	return (n * sign);
}