/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wesobiec <wesobiec@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 16:18:02 by wesobiec          #+#    #+#             */
/*   Updated: 2025/10/10 10:30:46 by wesobiec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	if (n == 0)
		return (0);
	i = 0;
	while (i < n && s1[i] && s2[i])
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	if (i < n)
		return ((unsigned char)s1[i] - (unsigned char)s2[i]);
	return (0);
}
/*
int	main(void)
{
	char str1[] = "abc";
    char str2[] = "abcX";
   
    if( strncmp( str1, str2, 1 ) == 0 )
         printf( "Badane wycinki lancuchow znakow sa rowne.\n" );

    else
         printf( "Badane wycinki lancuchow znakow nie sa rowne.\n" );

	
	if(ft_strncmp( str1, str2, 1 ) == 0 )
         printf( "Badane wycinki lancuchow znakow sa rowne.\n" );

    else
         printf( "Badane wycinki lancuchow znakow nie sa rowne.\n" );
   	 
    return 0;
}
*/
