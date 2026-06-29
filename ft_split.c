/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wesobiec <wesobiec@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 10:11:52 by wesobiec          #+#    #+#             */
/*   Updated: 2026/06/29 15:11:29 by wesobiec         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	word_count(const char *s, char c)
{
	int	count;
	int	in_word;

	count = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != c && !in_word)
		{
			in_word = 1;
			count++;
		}
		else if (*s == c)
			in_word = 0;
		s++;
	}
	return (count);
}

static void	free_all(char **words, int last)
{
	while (last >= 0)
		free(words[last--]);
	free(words);
}

static int	fill_words(char **words, const char *s, char c)
{
	int	i;
	int	start;
	int	word_i;

	i = 0;
	word_i = 0;
	while (s[i])
	{
		if (s[i] == c)
			i++;
		else
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			words[word_i] = ft_substr(s, start, i - start);
			if (!words[word_i])
				return (free_all(words, word_i - 1), 0);
			word_i++;
		}
	}
	words[word_i] = NULL;
	return (1);
}

char	**ft_split(const char *s, char c)
{
	char	**words;
	int		count;

	if (!s)
		return (NULL);
	count = word_count(s, c);
	words = malloc(sizeof(char *) * (count + 1));
	if (!words)
		return (NULL);
	if (!fill_words(words, s, c))
		return (NULL);
	return (words);
}
