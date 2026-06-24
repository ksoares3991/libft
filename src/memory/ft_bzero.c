#include "libft.h"

/* Erases the data in the n bytes of the memory starting at the point pointed to by s. */
void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}
