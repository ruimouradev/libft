/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 14:22:39 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/28 10:56:18 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*last;

	last = NULL;
	while (*s)
	{
		if (*s == (char)c)
			last = ((char *)s);
		s++;
	}
	if ((char)c == '\0')
		return ((char *)s);
	return (last);
}

/* int	main(void)
{
	const char	*s;
	char		*p;

	s = "hello world";
	p = ft_strrchr(s, 'o');
	printf("'o': %p -> %s\n", p, p);
	p = ft_strrchr(s, 'z');
	printf("'z': %p\n", p);
	p = ft_strrchr(s, '\0');
	printf("'\\0': %p -> %s\n", p, p);
	return (0);
} */
