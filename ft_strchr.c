/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wesobiec <wesobiec@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 16:19:27 by wesobiec          #+#    #+#             */
/*   Updated: 2025/10/10 17:41:02 by wesobiec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strchr(const char *str, int z)
{
	while (*str)
	{
		if (*str == z)
			return ((char *)str);
		str++;
	}
	if (z == '\0')
		return ((char *)str);
	return (0);
}
