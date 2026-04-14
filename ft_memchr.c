/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsitraki < rsitraki@student.42antananar    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 20:17:12 by rsitraki          #+#    #+#             */
/*   Updated: 2026/02/02 03:06:13 by rsitraki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*p;
	unsigned char	x;

	i = 0;
	p = (unsigned char *)s;
	x = (unsigned char)c;
	while (i < n)
	{
		if (p[i] == x)
			return (p + i);
		i++;
	}
	return (NULL);
}
