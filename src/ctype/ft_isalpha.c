#include "libft.h"

/* Checks if 'c' is an alphabetic character (a-z or A-Z). */
int	ft_isalpha(int c)
{
	return ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'));
}
