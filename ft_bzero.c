
#include "libft.h"
void ft_bzero(void *a, size_t n)
{
	unsigned char *ptr;
	ptr = a;

	size_t i;
	i = 0;
	while (i < n)
	{
		ptr[i] = '\0';
		i++;
	}
}
