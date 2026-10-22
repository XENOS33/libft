/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 17:35:04 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/22 17:52:55 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 

void	*ft_memchr(const void *s, int c, size_t n)
{
    size_t	i;

    i = 0;
    const	unsigned char *s1;

    s1 = (const unsigned char *)s;
    while (i < n)
    {
        if (s1[i] == (unsigned char)c)
            return ((void *)&s1[i]);
        i++;
    }
    return (NULL);
}

/*
int main() {

    char data[] = { 10, 20, 30, 40, 50, 60, 70, 80, 90, 100 };
    const unsigned int size = 10;

    void * found = ft_memchr( data, 57, size );
    printf( "57 is %s\n", ( found != NULL ? "found" : "not found" ) );

    found = ft_memchr( data, 50, size );
    printf( "50 is %s\n", ( found != NULL ? "found" : "not found" ) );
    if ( found != NULL ) {
        printf( "La valeur à la position calculer est %d\n", *((char *) found) );
    }

    return EXIT_SUCCESS;
}
*/