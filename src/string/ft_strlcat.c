#include "libft.h"

/* Appends src to the end of dst, ensuring null-termination within size. */
size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dlen = ft_strlen(dst);
	size_t	slen = ft_strlen(src);
	size_t	i = 0;

	if (size <= dlen)
		return (size + slen);
	while (src[i] && (dlen + i) < size - 1)
	{
		dst[dlen + i] = src[i];
		i++;
	}
	dst[dlen + i] = '\0';
	return (dlen + slen);
}
