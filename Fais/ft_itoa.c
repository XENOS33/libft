/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 13:11:57 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/23 15:13:11 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_itoa(int n)
{
	int        size;
    int        sign;
    long        tmp;
    long        i;
	long		nb;
    char    *res;

	nb = n;
	size = 1;
	sign = 0;
	if (nb < 0)
	{
		sign = 1;
		nb *= -1;
	}
	tmp = nb;
	while (tmp > 9)
	{
		tmp = tmp / 10;
		size ++;
	}
	res = malloc (sizeof (char) * (size + sign + 1));
	if (!res)
		return (0);
	res[size + sign] = '\0';
    i = size + sign - 1;
	while (size > 0)
	{
		res[i] = (nb % 10) + '0';
        nb /= 10;
        i--;
        size--;
	}
	if (sign)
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