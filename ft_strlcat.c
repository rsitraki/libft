/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsitraki < rsitraki@student.42antananar    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 07:21:28 by rsitraki          #+#    #+#             */
/*   Updated: 2026/02/01 20:44:05 by rsitraki         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	x;
	size_t	y;

	i = 0;
	x = ft_strlen(dst);
	y = ft_strlen(src);
	if (x >= size)
		return (y + size);
	while (src[i] && (x + i + 1) < size)
	{
		dst[x + i] = src[i];
		i++;
	}
	dst[x + i] = '\0';
	return (y + x);
}
