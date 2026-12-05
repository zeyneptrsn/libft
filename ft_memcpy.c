
#include "libft.h"
void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char* destn;
	const char* srcn;

	destn = dest;
	srcn = src;

	size_t i;
	i = 0;

	while (i < n)
	{
		destn[i] = srcn[i];
		i++;
	}
	return (destn);
}
#include <stdio.h>
int main()
{
	unsigned char dest[] = "zeynep";
	unsigned char src[] = "aaa";
	size_t n = 4;
	printf("%s", (unsigned char*)ft_memcpy(dest, src, n));
}