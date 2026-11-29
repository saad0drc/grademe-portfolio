int max(int *tab, unsigned int len)
{
	if (!tab || len == 0)
		return 0;
	unsigned int i = 0;
	int max = tab[0];
	while (i < len)
	{
		if (tab[i] > max)
			max = tab[i];
		i++;
	}
	(void)tab;
	(void)len;
	return (max);
}
