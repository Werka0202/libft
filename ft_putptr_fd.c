/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wesobiec <wesobiec@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 17:00:37 by wesobiec          #+#    #+#             */
/*   Updated: 2025/12/17 17:55:43 by wesobiec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putptr_fd(void *ptr, int fd)
{
	int	i;

	if (!ptr)
		return (ft_putstr_fd("(nil)", fd));
	i = ft_putstr_fd("0x", fd);
	i += ft_puthex_fd((unsigned long)ptr, fd, 0);
	return (i);
}
