/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsitraki < rsitraki@student.42antananar    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 22:19:53 by rsitraki          #+#    #+#             */
/*   Updated: 2026/02/02 01:40:48 by rsitraki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned const char	*p;
	unsigned const char	*p1;
	size_t				i;

	p = (unsigned char *)s1;
	p1 = (unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (p[i] != p1[i])
			return (p[i] - p1[i]);
		i++;
	}
	return (0);
}
