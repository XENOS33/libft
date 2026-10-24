/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 01:59:58 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/24 03:07:06 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*tmp;

	if (!lst)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp;
	}
}

/*
int	main()
{
	t_list	*lst;

	lst = ft_lstnew(malloc(10));
	if (!lst)
		return (0);
	lst->next = ft_lstnew(malloc(10));
	if (!lst->next)
	{
		ft_lstclear(&lst, free);
		return (0);
	}
	lst->next->next = ft_lstnew(malloc(10));
	if (!lst->next->next)
	{
		ft_lstclear(&lst, free);
		return (0);
	}
	printf("Avant \n%d", ft_lstsize(lst));
	printf("\n");
	ft_lstclear(&lst, free);
	printf("Apres\n%d", ft_lstsize(lst));
	return (0);
}
*/