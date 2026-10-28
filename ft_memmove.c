/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 15:47:17 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/28 12:37:22 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*lr_mv(unsigned char *tmp_dest, unsigned char *tmp_src,
		size_t i, size_t n)
{
	while (i < n)
	{
		tmp_dest[i] = tmp_src[i];
		i++;
	}
	return (tmp_dest);
}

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
		lr_mv(tmp_dest, tmp_src, i, n);
	return (tmp_dest);
}
