/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wesobiec <wesobiec@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 14:00:17 by wesobiec          #+#    #+#             */
/*   Updated: 2025/10/10 11:15:13 by wesobiec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *str, int ch)
{
	char	*a;

	a = 0;
	if (!str)
		return (NULL);
	while (*str)
	{
		if (*str == ch)
			a = (char *)str;
		str++;
	}
	if (ch == '\0')
		return ((char *)str);
	return (a);
}
