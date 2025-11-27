/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 23:01:24 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/23 11:56:51 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*p1;
	const unsigned char	*p2;

	p1 = (const unsigned char *)s1;
	p2 = (const unsigned char *)s2;
	while (n > 0)
	{
		if (*p1 != *p2)
			return (*p1 - *p2);
		p1++;
		p2++;
		n--;
	}
	return (0);
}

/* int	main(void)
{
	const char *a = "abcdef";
	const char *b = "abcxyz";
	const char *c = "abcdef";

	printf("'abcdef' vs 'abcxyz': %d\n", ft_memcmp(a, b, 6));
	printf("'abcdef' vs 'abcdef': %d\n", ft_memcmp(a, c, 6));
	printf("'abc' vs 'abcdef' (first 3 bytes): %d\n", ft_memcmp(a, b, 3));
return (0);
} */
