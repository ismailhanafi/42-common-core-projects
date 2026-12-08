/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-hana <iel-hana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 15:10:52 by iel-hana          #+#    #+#             */
/*   Updated: 2026/10/21 16:41:41 by iel-hana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_word(const char *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static char	*make_word(const char *s, int start, int end)
{
	char	*res;
	int		i;

	res = malloc((end - start + 2) * sizeof(char));
	if (!res)
		return (NULL);
	i = 0;
	while (start <= end)
		res[i++] = s[start++];
	res[i] = '\0';
	return (res);
}

static void	free_it(char **res, int count)
{
	while (count > 0)
		free(res[--count]);
	free(res);
}

static char	**ft_filll(char **res, const char *s, char c)
{
	int	start;
	int	i;
	int	x;

	start = 0;
	i = 0;
	x = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			start = i;
		if (s[i] != c && (s[i + 1] == c || s[i + 1] == '\0'))
		{
			res[x] = make_word(s, start, i);
			if (!res[x])
			{
				free_it(res, x);
				return (NULL);
			}
			x++;
		}
		i++;
	}
	res[x] = NULL;
	return (res);
}

char	**ft_split(const char *s, char c)
{
	char	**res;

	if (!s)
		return (NULL);
	res = malloc((count_word(s, c) + 1) * sizeof(char *));
	if (!res)
		return (NULL);
	res = ft_filll(res, s, c);
	return (res);
}
