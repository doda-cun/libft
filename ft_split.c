/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doda-cun <doda-cun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/18 10:10:18 by doda-cun          #+#    #+#             */
/*   Updated: 2024/10/23 17:35:20 by doda-cun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned	int	word_count(char const *s, char delimiter);
static char			*word_malloc(const char *s, int start, int end);

char	**ft_split(char const *s, char c)
{
	char	**split;
	size_t	i;
	int		j;
	int		start;

	split = malloc ((word_count(s, c) + 1) * sizeof(char *));
	if (!s || !split)
	{
		return (NULL);
	}
	i = 0;
	j = 0;
	start = -1;
	while (i <= ft_strlen(s))
	{
		if (s[i] != c && start < 0)
		{
			start = i;
		}
		else if ((s[i] == c || i == ft_strlen(s)) && start >= 0)
		{
			split[j++] = word_malloc (s, start, i);
			start = -1;
		}
		i++;
	}
	split[j] = 0;
	return (split);
}

static unsigned int	word_count(char const *s, char delimiter)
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

	word = (char *)malloc ((end - start + 1) * sizeof(char));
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

/*static void	free_split(char **split)
{
	int	i;

	i = 0;
	if (!split)
	{
		return ;
	}
	while (split[i])
	{
		free (split[i]);
		i++;
	}
	free (split);
} */
