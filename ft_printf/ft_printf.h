/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 14:14:50 by arauger           #+#    #+#             */
/*   Updated: 2026/11/06 11:16:53 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <unistd.h>
# include <stdarg.h>
# include <stdio.h>

int	ft_printf(const char *str, ...);
int	arg_manager(char c, va_list args);
int	ft_putunbr(unsigned int nb);
int	ft_puthexa(unsigned long nb, char c);
int	ft_putptr(void *ptr);
int	ft_putstr(char *str);
int	ft_nbrsize(long n, int base);
int	ft_putnbr(int n);
int	ft_putstr(char *str);
#endif