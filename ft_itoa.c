#include "libft.h"

static int	count_digits(long n)
{
	int digits;
	digits = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		digits++;
		n = -n;
	}
	while (n > 0)
	{
		digits++;
		n /= 10;
	}
	return (digits);
}
char	*ft_itoa(int n)
{
	long num;
	int len;
	char *res;
	int i;
	num = n;
	len = count_digits(num);
	res = (char *)malloc(len + 1);
	if (!res)
		return (NULL);
	i = len - 1;
	if (num < 0)
	{
		res[0] = '-';
		num = -num;
	}
	if (num == 0)
		res[0] = '0';
	res[len] = '\0';
	while (num > 0)
	{
		res[i] = '0' + (num % 10);
		num /= 10;
		i--;
	}
	return (res);
}