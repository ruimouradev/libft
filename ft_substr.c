/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 09:57:28 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/23 11:56:07 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	len_s;
	size_t	x;
	char	*p;
	size_t	i;

	if (s == NULL)
		return (NULL);
	len_s = ft_strlen (s);
	i = 0;
	if (start >= len_s || len == 0)
		return (ft_strdup(""));
	if (len_s - start > len)
		x = len;
	else
		x = len_s - start;
	p = malloc((x + 1) * sizeof(char));
	if (!p)
		return (NULL);
	while (i < x)
	{
		p[i] = s[start + i];
		i++;
	}
	p[i] = '\0';
	return (p);
}

/* int	main(void)
{
	char const		*s;
	unsigned int	start;
	size_t			len;
	char			*c;

	s = "abcde";
	start = 2;
	len = 2;
	c = ft_substr(s, start, len);
	printf("S original\"%s\"\n", s);
	printf("ft_substr\"%s\"\n", c);
	free(c);
	return (0);
} */
