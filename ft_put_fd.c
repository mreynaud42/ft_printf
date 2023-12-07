/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_fd.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mreynaud <mreynaud@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/10 17:12:13 by mreynaud          #+#    #+#             */
/*   Updated: 2023/11/24 21:59:35 by mreynaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_libftprintf.h"
#include <unistd.h>

int	ft_putchar_fd(char c, int fd)
{
	return (write(fd, &c, 1));
}

int	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		return (-1);
	return (write(fd, s, ft_strlen(s)));
}

int	ft_putnbr_fd(long n, int fd)
{
	if (n < 0)
	{
		if (ft_putchar_fd('-', fd) == -1)
			return (-1);
		return (ft_putnbr_fd(n * -1, fd));
	}
	else
	{
		if (n < 10)
			return (ft_putchar_fd(n % 10 + '0', fd));
		else
		{
			if (ft_putnbr_fd(n / 10, fd) == -1)
				return (-1);
			return (ft_putchar_fd(n % 10 + '0', fd));
		}
	}
}

int	ft_putnbr_base(unsigned long long nb, char *base)
{
	unsigned long long	len_base;

	len_base = ft_strlen(base);
	if (nb < len_base)
		return (ft_putchar_fd(base[nb % len_base], 1));
	else
	{
		if (ft_putnbr_base(nb / len_base, base) == -1)
			return (-1);
		return (ft_putnbr_base(nb % len_base, base));
	}
}
