/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 19:03:27 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/30 13:44:56 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (n && *s1 && *s2)
	{
		if ((unsigned char)*s1 != (unsigned char)*s2)
			return ((unsigned char)*s1 - (unsigned char)*s2);
		s1++;
		s2++;
		n--;
	}
	if (n == 0)
		return (0);
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

/* int	main(void)
{
	const char s1[] = "abcdefgh";
	const char s2[] = "abcdwxyz";
	size_t n;
	int r1;
	int r2;
	n = 4;
	r1 = ft_strncmp(s1, s2, n);
	r2 = strncmp(s1, s2, n);
	printf("ft_strncmp = %d | strncmp = %d\n", r1, r2);
	n = 0;
	r1 = ft_strncmp(s1, s2, n);
	r2 = strncmp(s1, s2, n);
	printf("ft_strncmp = %d | strncmp = %d\n", r1, r2);
	return (0);
} */