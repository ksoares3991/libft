#include "libft.h"

/* Outputs string 's' to the given file descriptor. */
void	ft_putstr_fd(const char *s, int fd)
{
	if (!s)
		return ;
	while (*s)
		ft_putchar_fd(*s++, fd);
}
