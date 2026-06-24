#include "libft.h"
#include <stdlib.h>

/* Deletes the memory of the node's content and frees the node itself. */
void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}
