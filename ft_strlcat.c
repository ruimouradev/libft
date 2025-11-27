/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 16:51:28 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/24 13:12:35 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	len_dst;
	size_t	len_src;
	size_t	i;

	len_src = ft_strlen(src);
	len_dst = 0;
	while (len_dst < size && dst[len_dst] != '\0')
		len_dst++;
	if (len_dst >= size)
		return (size + len_src);
	i = 0;
	while (src[i] && i < size - len_dst -1)
	{
		dst[len_dst + i] = src[i];
		i++;
	}
	dst[len_dst + i] = '\0';
	return (len_dst + len_src);
}

/* int main(void)
{
    char dst1[20] = "Hello";
	char dst2[20] = "Hello";
    const char *src = "World";
    size_t size1 = 10;
	size_t size2 = 0;
    size_t t1 = ft_strlcat(dst1, src, size1);
	size_t t2 = ft_strlcat(dst2, src, size2);
    printf("ft_strlcat: '%s', retorno: %zu\n", dst1, t1);
	printf("ft_strlcat: '%s', retorno: %zu\n", dst2, t2);
} */
