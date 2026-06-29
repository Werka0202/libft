/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wesobiec <wesobiec@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 13:10:00 by wesobiec          #+#    #+#             */
/*   Updated: 2025/12/08 14:55:00 by wesobiec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_library(char d, va_list my_list)
{
	if (d == 'c')
		return (ft_putchar_fd(va_arg(my_list, int), 1));
	else if (d == 's')
		return (ft_putstr_fd(va_arg(my_list, char *), 1));
	else if (d == 'p')
		return (ft_putptr_fd(va_arg(my_list, void *), 1));
	else if (d == 'd' || d == 'i')
		return (ft_putnbr_fd(va_arg(my_list, int), 1));
	else if (d == 'u')
		return (ft_putunbr_fd(va_arg(my_list, unsigned int), 1));
	else if (d == 'x')
		return (ft_puthex_fd(va_arg(my_list, unsigned int), 1, 0));
	else if (d == 'X')
		return (ft_puthex_fd(va_arg(my_list, unsigned int), 1, 1));
	else if (d == '%')
		return (ft_putchar_fd('%', 1), 1);
	return (0);
}

int	ft_printf(const char *format_string, ...)
{
	int		count;
	int		i;
	va_list	my_list;

	va_start(my_list, format_string);
	i = 0;
	count = 0;
	while (format_string[i])
	{
		if (format_string[i] == '%' && format_string[i + 1])
		{
			i++;
			count += ft_library(format_string[i], my_list);
		}
		else
			count += ft_putchar_fd(format_string[i], 1);
		i++;
	}
	va_end(my_list);
	return (count);
}

// int main(void)
// {
//     int r1, r2;

//     printf("              TESTY ft_printf\n\n");

//     r1 = ft_printf("ft: Char test: %c\n", 'A');
//     r2 = printf("org: Char test: %c\n", 'A');
//     printf("Return ft: %d | Return og: %d\n\n", r1, r2);

//     r1 = ft_printf("ft: String test: %s\n", "Hello 42!");
//     r2 = printf("original: String test: %s\n", "Hello 42!");
//     printf("Return ft: %d | Return og: %d\n\n", r1, r2);

//     void *ptr = (void*)0x1234abcd;
//     r1 = ft_printf("ft: Pointer test: %p\n", ptr);
//     r2 = printf("org: Pointer test: %p\n", ptr);
//     printf("Return ft: %d | Return og: %d\n\n", r1, r2);

//     r1 = ft_printf("ft: Int test: %d %i\n", -42, 42);
//     r2 = printf("org: Int test: %d %i\n", -42, 42);
//     printf("Return ft: %d | Return og: %d\n\n", r1, r2);

//     r1 = ft_printf("ft: Unsigned test: %u\n", 3000000000u);
//     r2 = printf("org: Unsigned test: %u\n", 3000000000u);
//     printf("Return ft: %d | Return og: %d\n\n", r1, r2);

//     r1 = ft_printf("ft: Hex test: %x %X\n", 48879, 48879);
//     r2 = printf("org: Hex test: %x %X\n", 48879, 48879);
//     printf("Return ft: %d | Return og: %d\n\n", r1, r2);

//     r1 = ft_printf("ft: Percent: %%\n");
//     r2 = printf("org: Percent: %%\n");
//     printf("Return ft: %d | Return og: %d\n\n", r1, r2);

//     r1 = ft_printf("ft: Many: %d %s %x %p %%\n", 42, "test", 255, ptr);
//     r2 = printf("org: Many: %d %s %x %p %%\n", 42, "test", 255, ptr);
//     printf("Return ft: %d | Return og: %d\n\n", r1, r2);

//     return 0;
// }
