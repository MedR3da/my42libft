#include "libft.h"
 
int	ft_atoi(const char *str)
{
	long	res = 0;
	int		sign = 1;
	const long	INT_MAX = 2147483647;
	const long	INT_MIN = -2147483648;

	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		if (sign == 1 && (res > (INT_MAX - (*str - '0')) / 10))
			return (INT_MAX);
		if (sign == -1 && (-res < (INT_MIN + (*str - '0')) / 10))
			return (INT_MIN);
		res = res * 10 + (*str - '0');
		str++;
	}
	return ((int)(res * sign));
}

