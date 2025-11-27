/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:31:30 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/30 16:31:34 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	const unsigned char	*s;
	unsigned char		*d;

	s = (const unsigned char *)src;
	d = (unsigned char *)dest;
	while (n > 0)
	{
		*d++ = *s++;
		n--;
	}
	return (dest);
}

/* 	int main(void)
{
    char src[] = "VSC", dest[10];
    ft_memcpy(dest, src, 4);
    printf("ft_memcpy = src: %s, dest: %s\n\n", src, dest);

    memcpy(dest, src, 4);
    printf("memcpy = src: %s, dest: %s\n", src, dest);
}  */
