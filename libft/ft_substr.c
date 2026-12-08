/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-hana <iel-hana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 14:55:30 by iel-hana          #+#    #+#             */
/*   Updated: 2026/10/21 14:58:42 by iel-hana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*result;
	char	*src;
	size_t	result_len;

	if (!s)
		return (NULL);
	if (ft_strlen(s) <= start)
		return (ft_strdup(""));
	src = (char *)s + start;
	if (ft_strlen(src) < len)
		result_len = ft_strlen(src) + 1;
	else
		result_len = len + 1;
	result = malloc(result_len * sizeof(char));
	if (!result)
		return (NULL);
	ft_strlcpy(result, src, result_len);
	return (result);
}
