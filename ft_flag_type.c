/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flag_type.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mreynaud <mreynaud@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/24 16:40:27 by mreynaud          #+#    #+#             */
/*   Updated: 2023/11/24 21:59:29 by mreynaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_libftprintf.h"

int	flag_type_exa(char c, long i)
{
	if ('x' == c)
	{
		if (ft_putnbr_base((unsigned int)i, "0123456789abcdef") != -1)
			return (ft_size((unsigned int)i, 16));
	}
	else if ('X' == c)
	{
		if (ft_putnbr_base((unsigned int)i, "0123456789ABCDEF") != -1)
			return (ft_size((unsigned int)i, 16));
	}
	else
	{
		if (ft_putchar_fd('%', 1) != -1)
			if (ft_putchar_fd(c, 1) != -1)
				return (2);
	}
	return (-1);
}

int	flag_type_int(char c, va_list args)
{
	long	i;

	i = va_arg(args, long);
	if ('d' == c || 'i' == c)
	{
		if (ft_putnbr_fd((int)i, 1) != -1)
			return (ft_size((int)i, 10));
		else
			return (-1);
	}
	else if ('u' == c)
	{
		if (ft_putnbr_fd((unsigned int)i, 1) != -1)
			return (ft_size((unsigned int)i, 10));
		else
			return (-1);
	}
	return (flag_type_exa(c, i));
}

int	flag_type_pointer(va_list args)
{
	unsigned long long	i;

	i = va_arg(args, unsigned long long);
	if (!i)
		return (ft_putstr_fd("(nil)", 1));
	if (ft_putstr_fd("0x", 1) != -1)
		if (ft_putnbr_base(i, "0123456789abcdef") != -1)
			return (ft_size_ull(i, 16) + 2);
	return (-1);
}

int	flag_type_char(char c, va_list args)
{
	char	*str;

	if ('%' == c)
		return (ft_putchar_fd('%', 1));
	else if ('c' == c)
		return (ft_putchar_fd((char)va_arg(args, int), 1), 1);
	else if ('s' == c)
	{
		str = va_arg(args, char *);
		if (!str)
			str = "(null)";
		return (ft_putstr_fd(str, 1));
	}
	else if ('p' == c)
		return (flag_type_pointer(args));
	else if ('\0' == c)
		return (-1);
	return (flag_type_int(c, args));
}
