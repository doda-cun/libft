/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doda-cun <doda-cun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/18 10:10:18 by doda-cun          #+#    #+#             */
/*   Updated: 2024/10/22 18:50:27 by doda-cun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned	int	words_count(char const *s, char delimiter);
static char			*word_malloc(const char *s, int start, int end);



char	**ft_split(char const *s, char c)
{
	char	**result;
	int		i;
	int		j;
	int		start;
	int		words;

	i = 0;
	j = 0;
	start = -1;
	words = words_count (s, c);

	// Hello World 123
	// ' '
	// [Hello World] 123
}

static unsigned int	words_count(char const *s, char delimiter)
{
	int	words;
	int	in_word;

	words = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != delimiter && in_word == 0)
		{
			in_word = 1;
			words ++;
		}
		else if (*s == delimiter)
		{
			in_word = 0;
		}
		s++;
	}
	return (words);
}

static char	*word_malloc(const char *s, int start, int end)
{
	char	*word;
	int		i;

	*word = (char *)malloc ((end - start + 1) * sizeof(char));
	i = 0;
	if (!word)
	{
		return (NULL);
	}
	while (start < end)
	{
		word[i++] = s[start++];
	}
	word[i] = '\0';
	return (word);
}
