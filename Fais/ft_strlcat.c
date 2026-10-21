/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 18:03:10 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/22 00:36:54 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	len_dst;
	size_t	len_src;

	i = 0;
	j = 0;
	while (src[i])
		i++;
	len_src = i;
	if (size == 0)
		return (len_src);
	while (j < size && dst[j])
		j++;
	len_dst = j;
	if (len_dst == size)
		return (size + len_src);
	i = 0;
	while (src[i] && i < size - len_dst - 1)
	{
		dst[j] = src[i];
		i++;
		j++;
	}
	dst[j] = '\0';
	return (len_dst + len_src);
}
/*
int main() {

    char buffer2[10] = "test";
    size_t needed2 = strlcat( buffer2, "Ouiiiiii", 8 );
    printf( "%s\n", buffer2 );
    printf( "taille necessaire : %zu\n", needed2 );

    printf("\n");
    
    char buffer[10] = "test";
    size_t needed = ft_strlcat( buffer, "Ouiiiiii", 8 );

    printf( "%s\n", buffer );
    printf( "taille necessaire : %zu\n", needed );

    return 0;
}
*/
