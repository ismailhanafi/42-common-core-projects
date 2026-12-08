/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-hana <iel-hana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 14:43:22 by iel-hana          #+#    #+#             */
/*   Updated: 2026/10/30 16:15:09 by iel-hana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*dst;
	const unsigned char	*srcc;
	size_t				i;

	dst = (unsigned char *)dest;
	srcc = (const unsigned char *)src;
	if (dst == srcc)
		return (dest);
	i = 0;
	while (i < n)
	{
		dst[i] = srcc[i];
		i++;
	}
	return (dest);
}
