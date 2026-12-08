/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-hana <iel-hana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 02:56:20 by iel-hana          #+#    #+#             */
/*   Updated: 2026/11/18 13:38:13 by iel-hana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base(unsigned long n, char *base, unsigned int len)
{
	int	count;
	int	ret;

	count = 0;
	if (n >= len)
	{
		ret = ft_putnbr_base(n / len, base, len);
		if (ret < 0)
			return (-1);
		count += ret;
	}
	ret = ft_putchar(base[n % len]);
	if (ret < 0)
		return (-1);
	return (count + ret);
}

int	ft_putnbr(int n)
{
	int	ret;

	if (n < 0)
	{
		if (ft_putchar('-') < 0)
			return (-1);
		ret = ft_putnbr_base(-(long)n, "0123456789", 10);
		if (ret < 0)
			return (-1);
		return (ret + 1);
	}
	return (ft_putnbr_base(n, "0123456789", 10));
}

int	ft_putptr(void *p)
{
	int	ret;

	if (!p)
		return (ft_putstr("(nil)"));
	if (ft_putstr("0x") < 0)
		return (-1);
	ret = ft_putnbr_base((unsigned long)p, "0123456789abcdef", 16);
	if (ret < 0)
		return (-1);
	return (ret + 2);
}
