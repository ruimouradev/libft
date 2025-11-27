/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:22:21 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/30 17:30:33 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	memory_size;
	void	*p;

	if (nmemb == 0 || size == 0)
		return (malloc(1));
	if (nmemb > SIZE_MAX / size)
		return (NULL);
	memory_size = nmemb * size;
	p = malloc(memory_size);
	if (!p)
		return (NULL);
	ft_bzero(p, memory_size);
	return (p);
}
/* int	main(void)
{
	void	*p1;
	void	*p2;
	void	*p3;
	unsigned char	*c;
	int				i;

	printf("Teste 1: calloc(2, 3)\n");
	p1 = calloc(2, 3);
	printf("Original: %p\n", p1);
	if (p1)
	{
		c = (unsigned char *)p1;
		i = 0;
		printf("Bytes calloc: ");
		while (i < 6)
		{
			printf("%d ", c[i]);
			i++;
		}
		printf("\n");
	}
	free(p1);

	p1 = ft_calloc(2, 3);
	printf("ft_calloc: %p\n", p1);
	if (p1)
	{
		c = (unsigned char *)p1;
		i = 0;
		printf("Bytes ft_calloc: ");
		while (i < 6)
		{
			printf("%d ", c[i]);
			i++;
		}
		printf("\n");
	}
	free(p1);
	printf("Teste 2: calloc(0, 0)\n");
	p2 = calloc(0, 0);
	printf("Original: %p\n", p2);
	free(p2);
	p2 = ft_calloc(0, 0);
	printf("ft_calloc: %p\n\n", p2);
	free(p2);

	printf("=== Teste 3: calloc(999999999, 999999999) ===\n");
	p3 = calloc(999999999, 999999999);
	printf("Original: %p\n", p3);
	free(p3);
	p3 = ft_calloc(999999999, 999999999);
	printf("ft_calloc: %p\n\n", p3);
	free(p3);

	return (0);
} */
