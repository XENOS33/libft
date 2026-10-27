/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 01:59:58 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/24 20:16:33 by clbranas         ###   ########.fr       */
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
int main()
{
	t_list *tab;

	int index;
	int c;
	int n;

	n = 42;
	c = 42;
	index = 0;
	tab = malloc(sizeof (t_list) * n);
	if (!tab)
		return (0);
	while(index != n)
	{
		tab[index].content = &c;
		tab[index].next = &tab[index + 1];
		index++;
	}
	tab[index - 1].next = NULL;
	printf("%d\n", ft_lstsize(tab));
	ft_lstclear(&tab, NULL);
	printf("%d\n", ft_lstsize(tab));
}
*/