/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 12:55:47 by rusilva-          #+#    #+#             */
/*   Updated: 2025/11/06 19:07:54 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	in_set(char a, char const *set)
{
	while (*set)
	{
		if (a == *set)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	size_t	l_trim;
	char	*x;

	start = 0;
	if (s1 == NULL || set == NULL)
		return (NULL);
	if (ft_strlen(s1) == 0)
		return (ft_strdup(""));
	else
		end = ft_strlen(s1) - 1;
	while (s1[start] && in_set(s1[start], set))
		start++;
	if (start > end)
		return (ft_strdup(""));
	while (end > start && in_set(s1[end], set))
		end--;
	l_trim = end - start + 1;
	x = malloc ((l_trim + 1) * sizeof(char));
	if (!x)
		return (NULL);
	ft_memcpy (x, s1 + start, l_trim);
	x[l_trim] = '\0';
	return (x);
}

// int	main(void)
// {
// 	char	*x;

// 	x = ft_strtrim("  hello  ", " ");
// 	printf("'%s'\n", x);
// 	free(x);
// 	x = ft_strtrim("  hello,  ", ", ");
// 	printf("'%s'\n", x);
// 	free(x);
// 	x = ft_strtrim("hello", "hello");
// 	printf("'%s'\n", x);
// 	free(x);
// 	x = ft_strtrim("hello", " ");
// 	printf("'%s'\n", x);
// 	free(x);
// 	x = ft_strtrim("\t hello\n", "\n\t");
// 	printf("'%s'\n", x);
// 	free(x);
// } 

 #include <stdio.h>

int	main(void)
{
	char	*s1 = "lorem ipsum dolor sit amet";
	char	*set = NULL;

	printf("%s\n",ft_strtrim(s1, set));
	//printf("%d\n", ft_countleft(s1, set));
	//printf("%d\n", ft_countright(s1, set));
	//printf("%zu\n", ft_strlen(s1));
} 