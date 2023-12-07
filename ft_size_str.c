/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_size_str.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mreynaud <mreynaud@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/18 12:49:58 by mreynaud          #+#    #+#             */
/*   Updated: 2023/11/24 21:59:39 by mreynaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_libftprintf.h"

int	ft_size_ull(unsigned long long nb, int base)
{
	int	size;

	if (nb == 0)
		return (1);
	size = 0;
	while (nb != 0)
	{
		nb = nb / base;
		size++;
	}
	return (size);
}

int	ft_size(long nb, int base)
{
	int	size;

	if (nb == 0)
		return (1);
	size = 0;
	if (nb < 0)
		size++;
	while (nb != 0)
	{
		nb = nb / base;
		size++;
	}
	return (size);
}

size_t	ft_strlen(const char *s)
{
	char	*size;

	size = (char *)s;
	while (*size)
		size++;
	return (size - s);
}
