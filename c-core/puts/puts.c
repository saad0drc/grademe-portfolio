#include <unistd.h>

int	gm_puts(const char *s) {
	int i = 0;
	while (s[i])
	{
		if ((write(1, &s[i], 1)) == -1)
			return (0);
		i++;
	}
	write(1, "\n", 1);
	return (1);
	}
