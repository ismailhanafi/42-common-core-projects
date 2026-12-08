/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-hana <iel-hana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 14:50:00 by iel-hana          #+#    #+#             */
/*   Updated: 2026/10/21 15:18:12 by iel-hana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;
	size_t	sizeof_it;

	if (nmemb == 0 || size == 0)
		return (ft_strdup(""));
	if (nmemb > SIZE_MAX / size)
		return (NULL);
	sizeof_it = size * nmemb;
	ptr = malloc(sizeof_it);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, sizeof_it);
	return (ptr);
}
