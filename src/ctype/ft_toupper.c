#include "libft.h"

/* Converts a lowercase letter to uppercase. */
int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}
