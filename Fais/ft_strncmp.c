/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:55:30 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/21 23:13:08 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (((unsigned char *)s1)[i] > ((unsigned char *)s2)[i])
			return (1);
		if (((unsigned char *)s1)[i] < ((unsigned char *)s2)[i])
			return (-1);
		if (((unsigned char *)s1)[i] == '\0'
			&& ((unsigned char *)s2)[i] == '\0')
			return (0);
		i++;
	}
	return (0);
}

/*
int main(void)
{
    const char s1[] = "tAst";
    const char s2[] = "tast";
    size_t n = 2;
    printf("%d\n", ft_strncmp(s1, s2, n));
}
*/