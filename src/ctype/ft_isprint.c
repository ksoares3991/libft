#include "libft.h"

/* Checks if 'c' is any printable character including space. */
int	ft_isprint(int c)
{
	return (c >= 32 && c <= 126);
}
