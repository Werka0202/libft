/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wesobiec <wesobiec@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 10:13:13 by wesobiec          #+#    #+#             */
/*   Updated: 2025/12/17 17:59:15 by wesobiec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(const char *s, unsigned int star, size_t len)
{
	char	*new_string;
	size_t	s_len;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (star >= s_len)
	{
		new_string = malloc(1);
		if (!new_string)
			return (NULL);
		new_string[0] = '\0';
		return (new_string);
	}
	if (len > s_len - star)
		len = s_len - star;
	new_string = malloc(len + 1);
	if (!new_string)
		return (NULL);
	ft_strlcpy(new_string, s + star, len + 1);
	return (new_string);
}
