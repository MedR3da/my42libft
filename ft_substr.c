#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t slen;
	size_t size;
	char *sub;
	size_t i;
	if (!s)
		return (NULL);
	slen = ft_strlen(s);
	if (start >= (unsigned int)slen)
		return (ft_strdup(""));
	size = slen - start;
	if (size > (size_t)len)
		size = len;
	sub = (char *)malloc(size + 1);
	if (!sub)
		return (NULL);
	i = 0;
	while (i < size)
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}
