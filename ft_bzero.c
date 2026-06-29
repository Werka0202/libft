/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wesobiec <wesobiec@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 19:31:10 by wesobiec          #+#    #+#             */
/*   Updated: 2025/10/10 11:40:01 by wesobiec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*b;
	size_t			a;

	a = 0;
	b = s;
	while (a < n)
	{
		*b = 0;
		b++;
		a++;
	}
}

/*
int main()
{
    char str[50] = "GeeksForGeeks is for programming geeks.";
    printf("\nBefore bzero(): %s\n", str);

    // Fill 8 characters starting from str[13] with '.'
   ft_bzero(str + 13, 8*sizeof(char));

    printf("After bzero():  %s", str);
    return 0;
}*/