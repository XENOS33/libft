/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 02:16:20 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/24 02:29:10 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

/*
static void	print(void *content)
{
	printf("%s\n", (char *)content);
}

int main()
{
	t_list	*lst;
	t_list	*i;
	t_list	*j;

	lst = ft_lstnew("test");
	i = ft_lstnew("trop");
	j = ft_lstnew("bien");
	if (!lst || !i || !j)
		return (0);
	lst->next = i;
	i->next = j;
	ft_lstiter(lst, print);
	free(lst);
	free(i);
	free(j);
	return (0);
}
*/