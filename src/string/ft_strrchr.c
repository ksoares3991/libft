#include "libft.h"

/* Locates the last occurrence of c in the string s. */
char	*ft_strrchr(const char *s, int c)
{
	const char	*last = NULL;

	if ((char)c == '\0')
		return (ft_strchr(s, c));
	while (*s)
	{
		if (*s == (char)c)
			last = s;
		s++;
	}
	return ((char *)last);
}
