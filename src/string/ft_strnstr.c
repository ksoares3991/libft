#include "libft.h"

/* Locates the first occurrence of little in big, where not more than len characters are searched. */
char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	l_len = ft_strlen(little);
	size_t	i = 0;

	if (l_len == 0)
		return ((char *)big);
	while (big[i] && i + l_len <= len)
	{
		if (ft_strncmp(&big[i], little, l_len) == 0)
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}
