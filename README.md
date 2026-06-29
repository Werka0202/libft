# Libft

A custom C library containing general-purpose functions, developed as part of the School 42 curriculum. The project consists of rewriting standard libc functions to gain a deeper understanding of memory management, pointer manipulation, and string operations in C, as well as developing custom utilities for future school projects.

The codebase is fully compliant with the Norminette coding standard.

## Structure

The library contains three main categories of functions:

### Standard C Functions
Reimplementations of core functions from `<ctype.h>`, `<string.h>`, and `<stdlib.h>`:
* Memory operations: `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`.
* String manipulation: `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`.
* Character classification and conversion: `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`.
* Type conversion: `ft_atoi`, `ft_atol`.

### Additional Utilities
Custom functions for handling strings and output streams that are not part of the standard C library:
* Advanced string processing: `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`.
* File descriptor output: `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`, `ft_putunbr_fd`, `ft_puthex_fd`, `ft_putptr_fd`.
* Custom formatting: Includes an implementation of `ft_printf`.

### Bonus Functions
A set of tools for manipulating singly linked lists using the following structure:
```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}					t_list;
