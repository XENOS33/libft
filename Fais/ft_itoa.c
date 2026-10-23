/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 13:11:57 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/23 17:13:40 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_nbrlen(long nb)
{
	int	len;

	len = 1;
	if (nb < 0)
	{
		len++;
		nb = -nb;
	}
	while (nb > 9)
	{
		nb /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	int		len;
	int		i;
	long	nb;
	char	*res;

	nb = n;
	len = ft_nbrlen(nb);
	res = malloc(sizeof(char) * (len + 1));
	if (!res)
		return (NULL);
	res[len] = '\0';
	i = len - 1;
	if (nb < 0)
		nb = -nb;
	while (i >= 0 && (i > 0 || n >= 0))
	{
		res[i] = nb % 10 + '0';
		nb /= 10;
		i--;
	}
	if (n < 0)
		res[0] = '-';
	return (res);
}

/*
int	main(int ac, char **av)
{
	//printf("%s\n", ft_itoa(-123));
	printf("%s\n", ft_itoa(atoi(av[1])));
}
	*/