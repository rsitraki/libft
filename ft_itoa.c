/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsitraki < rsitraki@student.42antananar    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 10:30:25 by rsitraki          #+#    #+#             */
/*   Updated: 2026/02/02 03:34:21 by rsitraki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	len(long nb)
{
	size_t	size;

	size = 0;
	if (nb <= 0)
		size++;
	while (nb != 0)
	{
		nb = nb / 10;
		size++;
	}
	return (size);
}

static void	fill(char *p, long nb, size_t ln)
{
	if (nb < 0)
	{
		p[0] = '-';
		nb = -nb;
	}
	if (nb == 0)
		p[0] = '0';
	while (nb > 0)
	{
		p[--ln] = (nb % 10) + '0';
		nb = nb / 10;
	}
}

char	*ft_itoa(int n)
{
	long	nb;
	char	*p;
	size_t	ln;

	nb = n;
	ln = len(nb);
	p = malloc(sizeof(char) * (ln + 1));
	if (!p)
		return (NULL);
	p[ln] = '\0';
	fill(p, nb, ln);
	return (p);
}
