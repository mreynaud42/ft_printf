/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_libftprintf.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mreynaud <mreynaud@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/17 15:08:25 by mreynaud          #+#    #+#             */
/*   Updated: 2023/11/24 22:04:02 by mreynaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_LIBFTPRINTF_H
# define FT_LIBFTPRINTF_H

# include <stdarg.h>
# include <stddef.h>

int		ft_printf(const char *str, ...);
int		ft_size_ull(unsigned long long nb, int base);
int		ft_size(long nb, int base);
int		flag_type_char(char c, va_list args);
int		flag_type_int(char c, va_list args);
int		flag_type_pointer(va_list args);
int		flag_type_exa(char c, long i);
char	*ft_strchr(const char *s, int c);
int		ft_putnbr_base(unsigned long long nb, char *base);
int		ft_putnbr_fd(long n, int fd);
int		ft_putchar_fd(char c, int fd);
int		ft_putstr_fd(char *s, int fd);
size_t	ft_strlen(const char *s);

#endif
