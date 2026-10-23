/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 23:57:10 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/23 03:33:21 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		i;
	int		j;
	size_t	len;
	char	*s3;

	i = 0;
	j = 0;
	len = strlen(s1) + strlen(s2);
	s3 = malloc(sizeof (char) * (len + 1));
	if (!s3)
		return (NULL);
	s3[0] = '\0';
	ft_strlcat(s3, s1, len + 1);
	ft_strlcat(s3, s2, len + 1);
	return (s3);
}
