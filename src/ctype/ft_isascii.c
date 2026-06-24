#include "libft.h"

/* Checks if 'c' is a 7-bit unsigned char value (0 to 127). */
int	ft_isascii(int c)
{
	return (c >= 0 && c <= 127);
}
