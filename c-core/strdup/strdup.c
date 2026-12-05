#include <stdlib.h>

int	len(const char *s)
{
	int i;
	for(i = 0; s[i]; i++) ;
	return (i);
}

char *gm_strdup(const char *src)
{
	int s_len = len(src);
	//if (s_len == 0) return (NULL);
	if (*src == '\n')
	{
		char *empty = malloc(1);
		*empty = '\0';
		return(empty);
	}
	char *dst = malloc(s_len + 1);
	if (!dst) return (NULL);
	int i = 0;
	while (src[i])
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (dst);
}
