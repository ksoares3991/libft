#include "libft.h"
#include <stdlib.h>

/* Allocates and returns a new string, which is the result of the concatenation of 's1' and 's2'. */
char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*s;
	size_t	len1 = ft_strlen(s1);
	size_t	len2 = ft_strlen(s2);

	s = (char *)malloc(len1 + len2 + 1);
	if (!s)
		return (NULL);
	ft_memcpy(s, s1, len1);
	ft_memcpy(s + len1, s2, len2 + 1);
	return (s);
}
