/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 21:10:42 by rusilva-          #+#    #+#             */
/*   Updated: 2025/11/19 18:02:08 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// #define PORB_FAIL 4
// #define malloc(x) random_malloc_fail(x)

// static inline void *random_malloc_fail(size_t x)
// {
// 	if(rand() % PORB_FAIL == 0)
// 		return(NULL);
// 	else
// 		return(malloc(x));
// }

static int	count_words(char const *s, char sep)
{
	int	count;
	int	in_word;

	count = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != sep && in_word == 0)
		{
			in_word = 1;
			count++;
		}
		else if (*s == sep)
			in_word = 0;
		s++;
	}
	return (count);
}

static char	*word_writer(char const *s, char sep)
{
	char	*word;
	int		len;
	int		i;

	len = 0;
	i = 0;
	while (s[len] && s[len] != sep)
		len++;
	word = malloc((len + 1) * sizeof(char));
	if (!word)
		return (NULL);
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static void	free_all(char **arr, int nwords)
{
	int	i;

	i = 0;
	while (i < nwords)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static int	fill_result(char **result, const char *s, char sep)
{
	const char	*p;
	int			j;

	p = s;
	j = 0;
	while (*p)
	{
		while (*p == sep)
			++p;
		if (!*p)
			break ;
		result[j] = word_writer(p, sep);
		if (!result[j])
		{
			free_all(result, j);
			return (0);
		}
		while (*p && *p != sep)
			++p;
		++j;
	}
	result[j] = NULL;
	return (1);
}

char	**ft_split(char const *s, char sep)
{
	char	**result;
	int		words;

	if (!s)
		return (NULL);
	words = count_words(s, sep);
	result = malloc((words + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	if (!fill_result(result, s, sep))
		return (NULL);
	return (result);
}

// int	main(void)
// {
// 	char	**result;
// 	int		i;

// 	result = ft_split("  ola:dfgsg::gfdgdf  ", ':');
// 	if(!result)
// 		return(printf("malloc fail"));
// 	i = 0;
// 	while (result[i])
// 	{
// 		printf("result[%d] = \"%s\"\n", i, result[i]);
// 		free(result[i]);
// 		i++;
// 	}
// 	free(result);
// 	return (0);
// }
