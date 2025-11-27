/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 13:18:48 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/23 17:14:32 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		c = c - 32;
	return (c);
}

/* int	main(void)
{
	char	c1;
	char	c2;
	char	c3;

	c1 = 'a';
	c2 = 'A';
	c3 = '0';
	printf("ft_toupper('%c') = '%c'\n", c1, ft_toupper(c1));
	printf("ft_toupper('%c') = '%c'\n", c2, ft_toupper(c2));
	printf("ft_toupper('%c') = '%c'\n", c3, ft_toupper(c3));
	return (0);
} */
