#include "libft.h"

/* Applies the function 'f' on each character of the string passed as argument, passing its index as first argument. */
void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i = 0;
	if (!s || !f)
		return ;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
