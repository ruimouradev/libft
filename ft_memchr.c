/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 22:37:34 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/23 19:48:04 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	while (n > 0)
	{
		if (*ptr == (unsigned char)c)
			return ((void *)ptr);
		ptr++;
		n--;
	}
	return (NULL);
}

/* int	main(void)
{
	const char	*s = "abcdef";
	void		*p;

	p = ft_memchr(s, 'c', 6);
	printf("'c': %p\n", p);
	p = ft_memchr(s, 'z', 6);
	printf("'z': %p\n", p);
	p = ft_memchr(s, '\0', 7);
	printf("'\\0': %p\n", p);
	return (0);
} */
