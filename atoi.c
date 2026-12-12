#include "push_swap.h"

int	ft_atoi(char *str, int *result)
{
	long	num;
	int		sign;
	int		digit;

	num = 0;
	sign = 1;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str)
	{
		digit = *str - '0';
		if (sign == 1 && num > (INT_MAX - digit) / 10)
			return (0);
		if (sign == -1 && num > ((long)INT_MAX + 1 - digit) / 10)
			return (0);
		num = num * 10 + digit;
		str++;
	}
	*result = (int)(num * sign);
	return (1);
}
