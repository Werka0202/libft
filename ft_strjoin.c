/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wesobiec <wesobiec@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 10:12:12 by wesobiec          #+#    #+#             */
/*   Updated: 2025/10/10 11:28:18 by wesobiec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const*s1, char const *s2)
{
	size_t	total;
	char	*new_s3;

	if (!s1 && !s2)
		return (NULL);
	if (!s1)
		s1 = "";
	if (!s2)
		s2 = "";
	total = ft_strlen(s1) + ft_strlen(s2) + 1;
	new_s3 = malloc(total);
	if (!new_s3)
		return (NULL);
	ft_strlcpy(new_s3, s1, total);
	ft_strlcat(new_s3, s2, total);
	return (new_s3);
}
