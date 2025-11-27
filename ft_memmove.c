/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:03:17 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/24 13:10:55 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	const unsigned char	*s;
	unsigned char		*d;

	if (dest == src || n == 0)
		return (dest);
	s = (const unsigned char *)src;
	d = (unsigned char *)dest;
	if (d < s)
	{
		while (n--)
			*d++ = *s++;
	}
	else
	{
		s = s + n - 1;
		d = d + n - 1;
		while (n--)
			*d-- = *s--;
	}
	return (dest);
}

/* int main(void) 
{
    char a[14] = "abcdefg";
    ft_memmove(a+2, a, 4);
    printf("overlap forward: %s\n", a);
    char b[11] = "abcde";
    ft_memmove(b, b+2, 3);
    printf("overlap backward: %s\n", b);    
    char c[16] = "hello world";
    ft_memmove(c, c, 11);
    printf("same ptr: %s\n", c);
} */
