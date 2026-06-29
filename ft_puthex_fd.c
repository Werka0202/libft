/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wesobiec <wesobiec@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 14:28:44 by wesobiec          #+#    #+#             */
/*   Updated: 2025/12/17 17:55:49 by wesobiec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_puthex_fd(unsigned long n, int fd, char c)
{
	char	base[16];
	int		i;

	i = 1;
	if (c == 0)
		ft_strlcpy(base, "0123456789abcdef", 17);
	else
		ft_strlcpy(base, "0123456789ABCDEF", 17);
	if (n >= 16)
		i += ft_puthex_fd(n / 16, fd, c);
	ft_putchar_fd(base[n % 16], fd);
	return (i);
}
