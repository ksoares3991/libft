#include "libft.h"

/* Checks if 'c' is an alphanumeric character (a-z, A-Z, or 0-9). */
int	ft_isalnum(int c)
{
	return (ft_isalpha(c) || ft_isdigit(c));
}
