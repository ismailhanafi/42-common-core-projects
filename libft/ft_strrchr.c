/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-hana <iel-hana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 14:48:05 by iel-hana          #+#    #+#             */
/*   Updated: 2026/10/26 09:35:03 by iel-hana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	ch;
	int				i;

	i = ft_strlen(s);
	ch = (unsigned char)c;
	while (i >= 0)
	{
		if ((unsigned char)s[i] == ch)
			return ((char *)s + i);
		i--;
	}
	return (NULL);
}
