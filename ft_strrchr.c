#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t i;
	if (!s)
	return NULL;
	i = ft_strlen(s);
	
	while (i > 0)
	{
		if ((unsigned char)s[i - 1] == (unsigned char)c)
			return ((char *)s + i - 1);
		i--;
	}
	if ((unsigned char)c == '\0')
		return ((char *)s + ft_strlen(s));
	return NULL;
}
