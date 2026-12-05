
#include "libft.h" 
void *ft_memset(void *a, int c, size_t n)
{
	unsigned char* ptr;
	ptr = a;

	
	size_t i;

	i = 0;
	while (i < n)
	{
		ptr[i] = c;
		i++;
	}
	return (ptr);
}

