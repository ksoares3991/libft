#include "libft.h"

/* Allocates and returns a copy of 's1' with the characters specified in 'set' removed from the beginning and the end. */
char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start = 0;
	size_t	end = ft_strlen(s1);

	if (!s1 || !set)
		return (NULL);
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	return (ft_substr(s1, start, end - start));
}
