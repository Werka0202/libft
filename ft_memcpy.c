/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wesobiec <wesobiec@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 10:14:00 by wesobiec          #+#    #+#             */
/*   Updated: 2025/10/27 10:19:03 by wesobiec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*dest_temp;
	unsigned const char	*src_temp;

	dest_temp = dest;
	src_temp = src;
	i = 0;
	while (i < n)
	{
		*dest_temp = *src_temp;
		dest_temp++;
		src_temp++;
		i++;
	}
	return (dest);
}
