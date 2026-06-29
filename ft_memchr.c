/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wesobiec <wesobiec@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 17:09:57 by wesobiec          #+#    #+#             */
/*   Updated: 2025/10/10 20:59:11 by wesobiec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memchr(const void *str, int c, size_t n)
{
	size_t			i;
	unsigned char	*ptr;
	unsigned char	d;

	if (!str)
		return (NULL);
	ptr = (unsigned char *)str;
	i = 0;
	d = (unsigned char)c;
	while (i < n)
	{
		if (*ptr == d)
			return ((void *)(str + i));
		ptr++;
		i++;
	}
	return (NULL);
}

/*
int main () 
{
	const char str[] = "Tutorialspoint";
	const char ch = 'a';
	char *ret;
	ret = memchr(str, ch, strlen(str));
	char *lol = ft_memchr(str, ch, strlen(str));
	printf("String after |%c| is - |%s|\n", ch, ret);
	printf("String after |%c| is - |%s|\n", ch, lol);
	int tab[7] = {-49, 49, 1, -1, 0, -2, 2};

	printf("%s\n", (char *)ft_memchr(tab, -1, 7));


	printf("%s\n", (char *)memchr(tab, -1, 7));
   return(0);
}*/