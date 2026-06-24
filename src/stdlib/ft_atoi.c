#include "libft.h"

/* Converts the initial portion of the string pointed to by nptr to int. */
int	ft_atoi(const char *nptr)
{
	int	neg;
	int	num;

	neg = 1;
	num = 0;
	while (*nptr == ' ' || (*nptr >= 9 && *nptr <= 13))
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			neg = -1;
		nptr++;
	}
	while (*nptr >= '0' && *nptr <= '9')
		num = (num * 10) + (*nptr++ - '0');
	return (num * neg);
}
