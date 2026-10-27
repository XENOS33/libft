/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 20:39:54 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/23 16:04:38 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t n, size_t size)
{
	void	*s;

	if (size != 0 && n > SIZE_MAX / size)
		return (NULL);
	s = malloc(n * size);
	if (!s)
		return (NULL);
	ft_bzero(s, n * size);
	return (s);
}

/*
int main(void)
{
    int     *tab;
    size_t  i;

    tab = ft_calloc(5, sizeof(int));
    if (tab == NULL)
        return (1);
    i = 0;
    while (i < 5)
    {
        printf("%d\n", tab[i]);
        i++;
    }
    free(tab);
    return (0);
}
*/