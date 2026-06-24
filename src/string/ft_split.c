#include "libft.h"
#include <stdlib.h>

static size_t	ft_count_words(char const *s, char c)
{
	size_t	count = 0;
	while (*s)
	{
		if (*s != c && (*(s + 1) == c || *(s + 1) == '\0'))
			count++;
		s++;
	}
	return (count);
}

static char	**ft_free_split(char **result, size_t j)
{
	while (j > 0)
		free(result[--j]);
	free(result);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	size_t	i = 0, j = 0, start;
	size_t	words = ft_count_words(s, c);

	if (!s) return (NULL);
	res = (char **)malloc((words + 1) * sizeof(char *));
	if (!res) return (NULL);
	while (j < words)
	{
		while (s[i] == c) i++;
		start = i;
		while (s[i] && s[i] != c) i++;
		res[j] = ft_substr(s, start, i - start);
		if (!res[j])
			return (ft_free_split(res, j));
		j++;
	}
	res[j] = NULL;
	return (res);
}
