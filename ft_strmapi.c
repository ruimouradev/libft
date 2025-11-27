/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 10:39:51 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/23 20:25:03 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	len;
	size_t	i;
	char	*x;

	if (s == NULL || f == NULL)
		return (NULL);
	len = ft_strlen(s);
	x = malloc((len + 1) * sizeof(char));
	if (!x)
		return (NULL);
	i = 0;
	while (i < len)
	{
		x[i] = f((unsigned int)i, s[i]);
		i++;
	}
	x[len] = '\0';
	return (x);
}

/* char	to_uppercase(unsigned int i, char c)
{
	(void) i;
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}
	
int	main(void)
{
	char	*s;
	char	*res;

	s = "hello world";
	res = ft_strmapi(s, to_uppercase);
	printf("Original: %s\nUppercase: %s\n", s, res);
	free(res);
	return (0);
} */
