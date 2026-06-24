#include "libft.h"
#include <stdlib.h>

/* Allocates memory for an array of nmemb elements of size bytes each and returns a pointer to the allocated memory. */
void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	if (size && nmemb > (size_t)(-1) / size)
		return (NULL);
	ptr = malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, nmemb * size);
	return (ptr);
}
