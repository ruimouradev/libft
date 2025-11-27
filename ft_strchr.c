/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 23:10:13 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/23 11:56:39 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	while (*s)
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if ((char)c == '\0')
		return ((char *)s);
	return (NULL);
}

/* int	main(void)
{
	const char	*s;
	char		*p;

	s = "hello world";
	p = ft_strchr(s, 'o');
	printf("'o': %p -> %s\n", p, p);
	p = ft_strchr(s, 'z');
	printf("'z': %p\n", p);
	p = ft_strchr(s, '\0');
	printf("'\\0': %p -> %s\n", p, p);
	return (0);
} */
