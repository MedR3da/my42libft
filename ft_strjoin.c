#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t l1;
	size_t l2;
	char *res;
	size_t i;
	l1 = ft_strlen(s1);
	l2 = ft_strlen(s2);
	res = (char *)malloc(l1 + l2 + 1);
	if (!res)
		return (NULL);
	i = 0;
	while (i < l1)
	{
		res[i] = s1[i];
		i++;
	}
	while (i - l1 < l2)
	{
		res[i] = s2[i - l1];
		i++;
	}
	res[i] = '\0';
	return (res);
}
