#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void *p;
	if (size != 0 && count > ((size_t)-1) / size)
		return (NULL);
	if (count == 0 || size == 0)
		return (malloc(1));
	p = malloc(count * size);
	if (!p)
		return (NULL);
	ft_bzero(p, count * size);
	return (p);
}
