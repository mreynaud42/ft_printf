/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mreynaud <mreynaud@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/17 15:24:06 by mreynaud          #+#    #+#             */
/*   Updated: 2023/11/24 21:59:28 by mreynaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_libftprintf.h"
#include <unistd.h>

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		size;
	int		pb;

	if (!str)
		return (-1);
	va_start(args, str);
	size = ft_strlen(str);
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			pb = flag_type_char(*str, args);
			if (pb == -1)
				return (va_end(args), -1);
			size = size + pb - 2;
		}
		else
			if (write(1, str, 1) == -1)
				return (va_end(args), -1);
		str++;
	}
	return (va_end(args), size);
}
