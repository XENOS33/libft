/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 15:47:17 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/21 22:40:55 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*tmp_dest;
	unsigned char	*tmp_src;

	i = 0;
	tmp_dest = ((unsigned char *) dest);
	tmp_src = ((unsigned char *) src);
	if (!dest && !src)
		return (NULL);
	if (tmp_dest > tmp_src && tmp_dest < tmp_src + n)
	{
		i = n ;
		while (i != 0)
		{
			i--;
			tmp_dest[i] = tmp_src[i];
		}
	}
	else
	{
		while (i < n)
		{
			tmp_dest[i] = tmp_src[i];
			i++;
		}
	}
	return (tmp_dest);
}

/*
int main()
{
    //int n = 22;
    char src[] = "lorem ipum dolor sit amet";
	char src2[] = "lorem ipum dolor sit amet";
	char *dest = src + 1;
	char *dest2 = src2 + 1;
    ft_memmove(dest, src, 8);
    write(1, dest, 22);
    printf("\n");
    memmove(dest2, src2, 8);
    write(1, dest2, 22);
    printf("\n");
}
*/