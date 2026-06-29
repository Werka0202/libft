/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wesobiec <wesobiec@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 13:52:07 by wesobiec          #+#    #+#             */
/*   Updated: 2025/10/10 11:41:02 by wesobiec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned const char	*csrc;
	unsigned char		*cdest;

	csrc = src;
	cdest = dest;
	if (csrc < cdest)
		while (n--)
			cdest[n] = csrc[n];
	else
		ft_memcpy(dest, src, n);
	return (dest);
}
