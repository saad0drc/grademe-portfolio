#include <stddef.h>

// Flip the order of the first n elements of a, in place.
// Nothing past that prefix moves, and n == 0 changes nothing.
void	reverse_int(int *a, size_t n)
{
	if (n <= 1)
		return ;
	int *end = a + n - 1;
	int temp;
	while (a < end)
	{
		temp = *a;
		*a = *end;
		*end = temp;
		a++;
		end--;
	}
}
